(() => {
 const {doctors,specialties,slots}=SevaData, $=s=>document.querySelector(s);
 const filter=$("#specialtyFilter"),grid=$("#doctorGrid");
 specialties.forEach(x=>filter.add(new Option(x,x)));
 let chosen=null,step=1,patient="",slot="",modal;
 const ratings=()=>SevaStore.get("ratings",{});
 function render(){
  const f=filter.value,bs=SevaStore.get("bookings");
  grid.innerHTML="";
  doctors.filter(d=>f==="all"||d.specialty===f).forEach(d=>{
   const avg=ratings()[d.id]?.average||d.rating;
   const card=document.createElement("div");card.className="col-md-6 col-xl-4";
   card.innerHTML=`<article class="doctor-card"><div class="doctor-photo"><span>✚</span></div><div class="doctor-body"><div class="d-flex justify-content-between gap-2"><span class="badge badge-soft">${d.specialty}</span><span class="small star">★ ${avg.toFixed(1)}</span></div><h3 class="fs-5 mt-3 mb-1">${d.name}</h3><p class="small mb-3">${d.experience} experience · Hospital Seva</p><button class="btn btn-primary w-100 book-btn">Book appointment</button></div></article>`;
   card.querySelector("button").onclick=()=>openBooking(d);grid.append(card);
  });
 }
 function openBooking(d){chosen=d;step=1;patient="";slot="";if(!modal)modal=new bootstrap.Modal($("#bookingModal"));renderStep();modal.show()}
 function renderStep(){
  $("#stepNo").textContent=step;$("#backStep").disabled=step===1;$("#nextStep").textContent=step===4?"Confirm & lock slot":"Continue";
  const host=$("#bookingStep");
  if(step===1)host.innerHTML=`<p class="text-muted-custom">Selected doctor</p><h3 class="fs-5">${chosen.name}</h3><p>${chosen.specialty}</p><label class="form-label">Select specialty</label><select id="bookSpecialty" class="form-select">${specialties.map(s=>`<option ${s===chosen.specialty?"selected":""}>${s}</option>`).join("")}</select>`;
  if(step===2)host.innerHTML=`<p class="text-muted-custom">Patient details</p><label class="form-label">Patient name</label><input id="patientName" class="form-control" value="${patient}" placeholder="Enter full name" required>`;
  if(step===3){const booked=SevaStore.get("bookings").filter(b=>b.doctorId===chosen.id&&b.status!=="cancelled").map(b=>b.slot);host.innerHTML=`<p class="text-muted-custom">Choose an open appointment slot</p><div class="d-flex flex-wrap gap-2">${slots.map(s=>`<button type="button" class="slot ${slot===s?"selected":""}" data-slot="${s}" ${booked.includes(s)?"disabled":""}>${s}</button>`).join("")}</div><p class="small mt-3">Booked slots are locked across tabs using shared browser storage.</p>`;host.querySelectorAll("[data-slot]").forEach(b=>b.onclick=()=>{slot=b.dataset.slot;renderStep()})}
  if(step===4)host.innerHTML=`<div class="text-center py-3"><div class="service-icon mx-auto">✓</div><h3 class="fs-5">Confirm your appointment</h3><p>${patient} · ${chosen.name} · ${slot}</p><p class="small">The slot will be saved in this browser.</p></div>`;
 }
 $("#nextStep").onclick=()=>{
  if(step===1){chosen={...chosen,specialty:$("#bookSpecialty").value};step++}
  else if(step===2){patient=$("#patientName").value.trim();if(!patient)return SevaNotify("Please enter the patient's name","danger");step++}
  else if(step===3){if(!slot)return SevaNotify("Please select an open slot","danger");step++}
  else {const list=SevaStore.get("bookings");if(list.some(b=>b.doctorId===chosen.id&&b.slot===slot&&b.status!=="cancelled")){step=3;renderStep();return SevaNotify("That slot was just booked. Choose another.","danger")}
   list.push({id:SevaStore.uid(),doctorId:chosen.id,doctor:chosen.name,specialty:chosen.specialty,patient,slot,date:new Date().toLocaleDateString(),status:"confirmed",createdAt:Date.now()});SevaStore.set("bookings",list);modal.hide();SevaNotify("Appointment saved successfully.");render();}
  renderStep();
 };
 $("#backStep").onclick=()=>{if(step>1){step--;renderStep()}};
 filter.onchange=render;window.addEventListener("seva:updated",render);render();
})();
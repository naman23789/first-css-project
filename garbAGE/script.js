const doctors = [
  { id: 1, name: "Dr. Ananya Sharma", spec: "Cardiology", exp: "11 yrs", slots: ["09:30 AM", "11:00 AM", "02:00 PM", "04:30 PM"] },
  { id: 2, name: "Dr. Rajesh Verma", spec: "Cardiology", exp: "8 yrs", slots: ["10:00 AM", "12:30 PM", "03:00 PM"] },
  { id: 3, name: "Dr. Meera Nair", spec: "Pediatrics", exp: "9 yrs", slots: ["09:00 AM", "11:30 AM", "02:30 PM", "05:00 PM"] },
  { id: 4, name: "Dr. Vikram Singh", spec: "Orthopedics", exp: "14 yrs", slots: ["10:30 AM", "01:00 PM", "03:30 PM"] },
  { id: 5, name: "Dr. Priya Patel", spec: "General Medicine", exp: "6 yrs", slots: ["09:15 AM", "10:45 AM", "12:00 PM", "04:00 PM"] },
  { id: 6, name: "Dr. Arjun Mehta", spec: "Dermatology", exp: "7 yrs", slots: ["11:00 AM", "01:30 PM", "04:15 PM"] }
];

const beds = [
  { ward: "General Ward", free: 24, total: 40 },
  { ward: "ICU", free: 4, total: 12 },
  { ward: "Maternity", free: 7, total: 15 },
  { ward: "Emergency", free: 6, total: 15 }
];

const bloodStock = { "A+": 12, "A-": 4, "B+": 15, "B-": 3, "AB+": 6, "AB-": 2, "O+": 18, "O-": 5 };
const bookedSlots = {};
const bookings = [];
let chosenSlot = null;
let chosenBlood = null;

// Tiny helpers to avoid repeating DOM code
const $ = id => document.getElementById(id);
const val = id => $(id).value.trim();
const say = (id, msg) => $(id).textContent = msg;
const clear = (...ids) => ids.forEach(id => $(id).value = "");

// --- 1. RENDER SCREEN ---

function loadSpecialties() {
  const list = ["All", ...new Set(doctors.map(d => d.spec))];
  $("spec").innerHTML = list.map(s => `<option value="${s}">${s}</option>`).join("");
}

function loadDoctors() {
  const s = $("spec").value;
  const list = s === "All" ? doctors : doctors.filter(d => d.spec === s);
  $("doc").innerHTML = list.map(d => `<option value="${d.id}">${d.name} (${d.spec})</option>`).join("");
  chosenSlot = null;
  renderSlots();
}

function renderSlots() {
  const doc = doctors.find(d => d.id === Number($("doc").value));
  if (!doc) return;

  $("slots").innerHTML = doc.slots.map(time => {
    const taken = bookedSlots[`${doc.id}-${time}`];
    const cls = taken ? "slot booked" : (chosenSlot === time ? "slot active" : "slot");
    return `<button type="button" class="${cls}" ${taken ? "disabled" : ""}>${time}</button>`;
  }).join("");
}

function renderDocGrid() {
  $("docgrid").innerHTML = doctors.map(d => `
    <div class="card" data-id="${d.id}" style="cursor:pointer">
      <h3>${d.name}</h3><p>${d.spec}</p><small>${d.exp} experience</small>
    </div>
  `).join("");
}

function renderBeds() {
  $("bedgrid").innerHTML = beds.map(b => `
    <div class="card"><h3>${b.ward}</h3><p><b>${b.free}</b> / ${b.total} free</p></div>
  `).join("");

  const emergency = beds.find(b => b.ward === "Emergency");
  if (emergency) say("efree", emergency.free);
}

function renderBookings() {
  if (!bookings.length) {
    $("bklist").innerHTML = "<p>No appointments booked yet.</p>";
    return;
  }

  $("bklist").innerHTML = bookings.map((bk, idx) => {
    const stars = [1, 2, 3, 4, 5].map(n => `
      <button type="button" data-idx="${idx}" data-rate="${n}"
        style="background:none;border:none;color:gold;cursor:pointer;font-size:1.1rem">
        ${n <= bk.rating ? "★" : "☆"}
      </button>
    `).join("");

    return `
      <div class="bk-item" style="padding:10px 0;border-bottom:1px solid rgba(255,255,255,0.1)">
        <div><b>${bk.patient}</b> with ${bk.doctor} (${bk.spec}) — ${bk.slot}</div>
        <div style="margin-top:4px">Rate visit: ${stars}</div>
      </div>
    `;
  }).join("");
}

function renderBlood() {
  $("bgs").innerHTML = Object.keys(bloodStock).map(g => `
    <button type="button" class="bg-btn ${chosenBlood === g ? "active" : ""}" data-group="${g}">
      ${g} (${bloodStock[g]})
    </button>
  `).join("");
}

// --- 2. HANDLE CLICKS & CHANGES ---

$("spec").onchange = loadDoctors;
$("doc").onchange = () => { chosenSlot = null; renderSlots(); };

$("slots").onclick = e => {
  if (e.target.classList.contains("slot") && !e.target.disabled) {
    chosenSlot = e.target.textContent;
    renderSlots();
  }
};

$("docgrid").onclick = e => {
  const card = e.target.closest(".card");
  if (!card) return;
  const doc = doctors.find(d => d.id === Number(card.dataset.id));
  $("spec").value = doc.spec;
  loadDoctors();
  $("doc").value = doc.id;
  renderSlots();
  $("doctors").scrollIntoView({ behavior: "smooth" });
};

$("bklist").onclick = e => {
  const { idx, rate } = e.target.dataset;
  if (!rate) return;
  bookings[idx].rating = Number(rate);
  renderBookings();
};

$("bgs").onclick = e => {
  const group = e.target.dataset.group;
  if (!group) return;
  chosenBlood = group;
  say("blmsg", `Selected ${group} — ${bloodStock[group]} units available.`);
  renderBlood();
};

$("confirm").onclick = () => {
  const patient = val("pname");
  const doc = doctors.find(d => d.id === Number($("doc").value));

  if (!patient) { say("bmsg", "Please enter the patient's name."); return; }
  if (!chosenSlot) { say("bmsg", "Please pick an open time slot."); return; }

  bookedSlots[`${doc.id}-${chosenSlot}`] = true;
  bookings.unshift({ patient, doctor: doc.name, spec: doc.spec, slot: chosenSlot, rating: 0 });

  say("bmsg", `Booked ${doc.name} for ${patient} at ${chosenSlot}.`);
  clear("pname");
  chosenSlot = null;
  renderSlots();
  renderBookings();
};

$("reqblood").onclick = () => {
  if (!chosenBlood) { say("blmsg", "Pick a blood group above first."); return; }
  if (bloodStock[chosenBlood] <= 0) { say("blmsg", `${chosenBlood} is currently out of stock.`); return; }

  bloodStock[chosenBlood]--;
  say("blmsg", `1 unit of ${chosenBlood} reserved. Remaining: ${bloodStock[chosenBlood]}.`);
  renderBlood();
};

$("regdonor").onclick = () => {
  const name = val("dn");
  const group = $("dg").value;
  if (!name) { say("dmsg", "Please enter your name to register."); return; }

  bloodStock[group]++;
  say("dmsg", `Thank you, ${name}. Registered as a ${group} donor.`);
  clear("dn");
  renderBlood();
};

$("esend").onclick = () => {
  const name = val("en");
  const phone = val("ep");
  const loc = val("el");

  if (!name || !loc || !/^\d{10}$/.test(phone)) {
    say("emsg", "Enter your name, a valid 10-digit phone number, and pickup location.");
    return;
  }

  const emergency = beds.find(b => b.ward === "Emergency");
  if (emergency && emergency.free > 0) {
    emergency.free--;
    renderBeds();
  }

  say("emsg", `Ambulance dispatched to ${loc}. We will call ${phone} shortly.`);
  clear("en", "ep", "el");
};

$("csend").onclick = () => {
  const name = val("cn");
  const email = val("ce");
  const msg = val("cm");

  if (!name || !email.includes("@") || !msg) {
    say("cmsg", "Please fill in your name, a valid email, and a message.");
    return;
  }

  say("cmsg", `Thanks ${name}, your message has been sent.`);
  clear("cn", "ce", "cm");
};

// --- 3. START APP ---
$("dg").innerHTML = Object.keys(bloodStock).map(g => `<option value="${g}">${g}</option>`).join("");
loadSpecialties();
loadDoctors();
renderDocGrid();
renderBeds();
renderBookings();
renderBlood();
# 🏥 Hospital Seva — by Team Seva-Script 

> **Healthcare should not begin with a queue.**
> Seva Script brings the first steps of a hospital visit online, before you travel.

**Book doctors. Check beds online. Get help faster.**

🔗 **Live Demo:** https://granth784.github.io/seva-script/

---

## 📌 Table of Contents

1. [Problem Statement](#-problem-statement)
2. [Solution](#-solution)
3. [Features](#-features)
4. [How Each Module Works](#-how-each-module-works)
5. [Tech Stack](#-tech-stack)
6. [Project Structure](#-project-structure)
7. [Data Model](#-data-model)
8. [Getting Started](#-getting-started)
9. [Deployment](#-deployment)
10. [Future Scope](#-future-scope)
11. [Team](#-team)

---

## 🚨 Problem Statement

| # | Problem | Our Answer |
|---|---------|-----------|
| 1 | Long appointment lines | Book a specialist online in 4 quick steps |
| 2 | Travelling without knowing if beds are free | Check ward bed capacity before you leave |
| 3 | Delay in reaching emergency support | One-tap ambulance call (108) and emergency request form |

---

## 💡 Solution

Hospital Seva is a single, student-friendly web hub with **six essential services** in one place:

| Service | Purpose |
|---------|---------|
| 🩺 **Doctors** | Find and book specialists |
| 🛏️ **Beds** | See ward capacity before arrival |
| 📅 **My Bookings** | Keep all appointments together |
| 🚑 **Emergency** | Request urgent help, 24x7 |
| 🩸 **Blood** | Check stock, request a unit, register as donor |
| ✉️ **Contact** | Send a query to the hospital through a form |

---

## ✨ Features

| Feature | Description |
|---------|-------------|
| **Specialty booking** | 10 specialists, book in 4 quick steps |
| **Auto slot locking** | Booked slots lock automatically, so there is no double booking |
| **Bed availability** | General, ICU, Emergency and Maternity wards |
| **My Bookings** | Every appointment listed in one place |
| **Doctor ratings** | 1 to 5 star ratings with an average score |
| **Emergency help** | Call 108 or send a request, 24x7 |
| **Blood support** | Check stock, request a unit, register as donor |
| **Contact form** | Send queries to the hospital online |
| **Responsive dark UI** | Works on mobile, tablet and desktop |
| **Form validation** | Inputs are checked before submit |
| **Medicine tracker** |act as a health coach

---

## ⚙️ How Each Module Works

### 1. Doctor Booking (4 steps)

1. **Filter by specialty:** choose the care you need.
2. **Enter patient name:** add the person being seen.
3. **Choose an open slot:** only available times are selectable.
4. **Confirm booking:** the selected slot locks automatically.

```mermaid
flowchart LR
    A[Select Specialty] --> B[Enter Patient Name]
    B --> C[Pick Open Slot]
    C --> D[Confirm Booking]
    D --> E[Slot Locked]
    E --> F[Saved in My Bookings]
    F --> G[Rate the Visit 1-5]
```

**Available slots:** 9:00 AM, 10:00 AM, 11:00 AM, 12:00 PM, 2:00 PM, 3:00 PM, 4:00 PM, 5:00 PM

**Specialties available**

| Specialty | Specialty | Specialty |
|-----------|-----------|-----------|
| Cardiologist | Pediatrician | Orthopedic |
| Dermatologist | General Physician | Gynecologist |
| Ophthalmologist | Psychiatrist | ENT Specialist |
| CP Specialist | | |

> For acute disease, book a **doctor on call**.

### 2. Bed Availability

| Ward | Capacity (beds) |
|------|:---------------:|
| General Ward | 40 |
| ICU | 10 |
| Emergency | 15 |
| Maternity | 20 |
| **Total** | **85** |

### 3. My Bookings and Ratings

- Lists every appointment in one place.
- Shows an empty state ("No bookings yet") when nothing is booked.
- Patients rate a visit from 1 to 5 stars.
- Average doctor rating helps other patients choose.

### 4. Emergency (24x7)

- **One-tap call:** ambulance **108**.
- **Request form:** name, phone, pickup location.
- Live count of free emergency beds (capacity: 15).

### 5. Blood Support

- Blood groups: `A+` `A−` `B+` `B−` `O+` `O−` `AB+` `AB−`
- **Request a unit:** pick a group, then click request.
- **Register as donor:** name and blood group.

### 6. Contact

- Form with name, email and message.
- **OPD:** 9 AM – 6 PM
- **Emergency:** 24x7

---

## 🧰 Tech Stack

| Layer | Technology | Used For |
|-------|-----------|----------|
| **Structure** | HTML5 | Page layout, semantic sections, forms |
| **Styling** | CSS3 | Custom dark theme, responsive design, animations |
| **UI Framework** | Bootstrap 5 | Grid, navbar, cards, modals, form components |
| **Logic** | JavaScript (ES6) | Booking, slot locking, ratings, validation, DOM updates |
| **Data (current)** | JS arrays and objects | Doctors, slots, beds, blood stock |
| **Storage (current)** | Browser `localStorage` | Bookings and ratings |
| **Version control** | Git and GitHub | Team collaboration |
| **Hosting** | GitHub Pages | Free static deployment |
| **Editor** | VS Code | Development |
| **Presentation** | Canva | Pitch deck |

### Who does what

| Technology | Responsibility |
|-----------|----------------|
| HTML | What is on the page |
| CSS | How it looks (custom theme on top of Bootstrap) |
| Bootstrap | Ready-made responsive components and grid |
| JavaScript | What it does (all interactivity and data) |

### Planned backend (roadmap)

| Tool | Purpose |
|------|---------|
| Prisma | ORM and database schema |
| Docker | Containerised database and backend |

---

## 📁 Project Structure

Use this layout when pushing to GitHub:

```
hospital-seva/
│
├── index.html                  # Main single-page entry point
├── README.md                   # Project documentation
├── LICENSE                     # MIT recommended
├── .gitignore                  # Ignore node_modules, .env, OS files
│
├── assets/
│   ├── css/
│   │   └── style.css           # Custom styles (dark theme, overrides on Bootstrap)
│   │
│   ├── js/
│   │   ├── data.js             # Doctors, slots, wards, blood stock arrays
│   │   ├── storage.js          # localStorage helpers (get, set, clear)
│   │   ├── booking.js          # 4-step booking and slot locking
│   │   ├── bookings-list.js    # My Bookings and star ratings
│   │   ├── beds.js             # Ward capacity display
│   │   ├── emergency.js        # Emergency request form and 108 call
│   │   ├── blood.js            # Blood stock, request, donor registration
│   │   ├── contact.js          # Contact form validation
│   │   └── main.js             # Navigation and page initialisation
│   │
│   └── images/
│       ├── doctors/            # Doctor photos
│       ├── icons/              # Service icons
│       └── hero/               # Banner and hero images
│
├── docs/
│   ├── Seva_Script_Presentation.pdf
│   └── screenshots/            # Images used in this README
│
└── backend/                    # (Future) added when database work starts
    ├── prisma/
    │   └── schema.prisma
    ├── docker-compose.yml
    └── .env.example
```

### Folder rules

| Folder | Put here | Never put here |
|--------|----------|----------------|
| `assets/css` | All stylesheets | Inline JS |
| `assets/js` | One file per module | Large images |
| `assets/images` | Optimised images (compress to under 200 KB) | Source or raw files |
| `docs` | Slides, screenshots | Code |
| `backend` | Server and database code (later) | Frontend files |

### Script load order in `index.html`

```html
<!-- Bootstrap CSS -->
<link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/css/bootstrap.min.css" rel="stylesheet">
<link rel="stylesheet" href="assets/css/style.css">

<!-- Bootstrap JS, then your scripts (order matters) -->
<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/js/bootstrap.bundle.min.js"></script>
<script src="assets/js/data.js"></script>
<script src="assets/js/storage.js"></script>
<script src="assets/js/booking.js"></script>
<script src="assets/js/bookings-list.js"></script>
<script src="assets/js/beds.js"></script>
<script src="assets/js/emergency.js"></script>
<script src="assets/js/blood.js"></script>
<script src="assets/js/contact.js"></script>
<script src="assets/js/main.js"></script>
```

---

## 🗂️ Data Model

| Entity | Fields |
|--------|--------|
| **Doctor** | `id`, `name`, `specialty`, `photo`, `slots[]`, `ratings[]` |
| **Booking** | `id`, `doctorId`, `patientName`, `slot`, `createdAt` |
| **Ward** | `name`, `capacity` |
| **BloodStock** | `group`, `units` |
| **EmergencyRequest** | `name`, `phone`, `pickupLocation` |
| **Donor** | `name`, `bloodGroup` |
| **ContactMessage** | `name`, `email`, `message` |

---

## 🚀 Getting Started

**Prerequisites:** a modern browser. No build step or installation is needed.

```bash
# 1. Clone the repository
git clone https://github.com/<your-username>/hospital-seva.git

# 2. Open the project
cd hospital-seva

# 3. Run: open index.html in your browser
#    or use the VS Code "Live Server" extension
```

---

## 🌐 Deployment

Hosted free on **GitHub Pages**:

1. Push the code to the `main` branch.
2. Go to **Settings → Pages**.
3. Under **Source**, select `main` branch and `/ (root)`.
4. Save. The site goes live at `https://<your-username>.github.io/hospital-seva/`.

---

## 🔮 Future Scope

| Feature | Description |
|---------|-------------|
| Backend and database | Server with a real database (Prisma + Docker) for all records |
| Live updates | Real-time bed and blood stock counts |
| SMS and email alerts | Booking and reminder confirmations |
| Patient login | Secure accounts and visit history |
| Hindi and more | Multi-language support |
| Mobile app | Android and iOS app for quick access |

---

## ⚠️ Current Limitations

- Data is stored in the browser (`localStorage`), so bookings are not shared across devices.
- Bed and blood counts are static until the backend is added.

---

## 👥 Team

**Team Git Well Soon — Seva Script**

| Role | Member |
|------|--------|
| **Team Leader** | Granth |
| Members | Aditya, Satyam, Sai, Anuj, Ankit, Vedansh, Naman |

---

*We pray Git well soon. 💚*

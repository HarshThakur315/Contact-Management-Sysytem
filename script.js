const starterContacts = [
  { name: "Harsh", phone: "9000000001" },
  { name: "Nikhil", phone: "9000000002" },
  { name: "Shivansh", phone: "9000000003" },
  { name: "Shivam", phone: "9000000004" },
  { name: "Jayanshu", phone: "9000000005" },
  { name: "Nishant", phone: "9000000006" },
  { name: "Vishu", phone: "9000000007" }
];

let contacts;
try {
  const saved = localStorage.getItem("contacthub_contacts");
  contacts = saved ? JSON.parse(saved) : starterContacts;
} catch {
  contacts = starterContacts;
}

const form = document.getElementById("contactForm");
const nameInput = document.getElementById("nameInput");
const phoneInput = document.getElementById("phoneInput");
const searchInput = document.getElementById("searchInput");
const list = document.getElementById("contactList");
const emptyState = document.getElementById("emptyState");
const totalCount = document.getElementById("totalCount");
const message = document.getElementById("message");

function saveContacts() {
  localStorage.setItem("contacthub_contacts", JSON.stringify(contacts));
}

function renderContacts() {
  const query = searchInput.value.trim().toLowerCase();
  const filtered = contacts.filter(c =>
    c.name.toLowerCase().includes(query) || c.phone.includes(query)
  );
  list.innerHTML = "";
  totalCount.textContent = contacts.length;
  emptyState.hidden = filtered.length !== 0;

  filtered.forEach(contact => {
    const row = document.createElement("div");
    row.className = "contact-row";
    const person = document.createElement("div");
    person.className = "person";
    const avatar = document.createElement("div");
    avatar.className = "avatar";
    avatar.textContent = contact.name.charAt(0).toUpperCase();
    const details = document.createElement("div");
    const name = document.createElement("strong");
    name.textContent = contact.name;
    const phone = document.createElement("small");
    phone.textContent = contact.phone;
    details.append(name, phone);
    person.append(avatar, details);

    const remove = document.createElement("button");
    remove.className = "delete-btn";
    remove.textContent = "Delete";
    remove.addEventListener("click", () => {
      contacts = contacts.filter(c => !(c.name === contact.name && c.phone === contact.phone));
      saveContacts();
      renderContacts();
      message.textContent = "Contact deleted.";
    });
    row.append(person, remove);
    list.append(row);
  });
}

form.addEventListener("submit", event => {
  event.preventDefault();
  const name = nameInput.value.trim();
  const phone = phoneInput.value.trim();
  if (!name || !/^[6-9]\d{9}$/.test(phone)) {
    message.textContent = "Please enter a name and valid 10-digit Indian mobile number.";
    message.style.color = "#c14455";
    return;
  }
  if (contacts.some(c => c.phone === phone)) {
    message.textContent = "This phone number is already saved.";
    message.style.color = "#c14455";
    return;
  }
  contacts.push({ name, phone });
  saveContacts();
  form.reset();
  message.style.color = "#16834b";
  message.textContent = "Contact added successfully!";
  renderContacts();
});

searchInput.addEventListener("input", renderContacts);
renderContacts();

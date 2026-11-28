# Contact Management System (Task 5)

A menu-driven, file-based Contact Management System developed in C++, with a simple browser-based ContactHub demonstration website.

## C++ Features
- Add a contact with name and phone number
- View all saved contacts
- Search for a contact by exact name
- Delete a contact by exact name
- Store contact records permanently in `contacts.txt`

## Website Features
- Add, search, and delete contacts
- Responsive layout for desktop and mobile
- Saves browser entries using `localStorage`
- Starter contacts included for demonstration

## Project Files
| File | Purpose |
|---|---|
| `main.cpp` | C++ console application |
| `contacts.txt` | Sample contact records used by the C++ program |
| `index.html` | Website structure |
| `style.css` | Website design and responsive layout |
| `script.js` | Website contact functionality |
| `README.md` | Project documentation |

## Run the C++ Program
Compile with a C++11-or-later compiler:

```bash
g++ main.cpp -o contact
./contact
```

On Windows with MinGW:

```bash
g++ main.cpp -o contact.exe
contact.exe
```

The program reads and writes `contacts.txt` in its current working directory.

## Run the Website
Open `index.html` in a browser. For GitHub Pages, upload all six project files to the repository root and enable Pages from **Settings → Pages → Deploy from a branch → main → /(root)**.

> Note: GitHub Pages hosts the HTML/CSS/JavaScript website. It does not compile or run the C++ console program. The website stores contacts in the visitor's browser, separately from the C++ `contacts.txt` file.

## Demo data
The names Harsh, Nikhil, Shivansh, Shivam, Jayanshu, Nishant, and Vishu are starter examples. The listed phone numbers are dummy demonstration numbers, not verified personal contact details. Replace them with correct numbers before real use.

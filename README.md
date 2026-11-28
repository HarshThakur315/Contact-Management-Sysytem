# Contact Management System (Task 5)

A menu-driven, file-based Contact Management System developed in C++.

## Features
- Add a contact with name and phone number
- View all saved contacts
- Search for a contact by exact name
- Delete a contact by exact name
- Store contact records permanently in `contacts.txt`

## Requirements
- C++11 or later
- A C++ compiler such as g++

## Compile and Run

### Windows (MinGW g++)
```bash
g++ -std=c++11 main.cpp -o contact_manager.exe
.\contact_manager.exe
```

### Linux / macOS
```bash
g++ -std=c++11 main.cpp -o contact_manager
./contact_manager
```

## Data Format
Contacts are stored in `contacts.txt`, one per line:

```text
Name|PhoneNumber
```

Keep `contacts.txt` in the same folder as the program when running it.

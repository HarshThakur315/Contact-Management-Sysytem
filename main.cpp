#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
#include <limits>
using namespace std;

struct Contact {
    string name;
    string phone;
};

void addContact() {
    Contact c;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Name: ";
    getline(cin, c.name);
    cout << "Enter Phone Number: ";
    getline(cin, c.phone);

    ofstream file("contacts.txt", ios::app);
    if (!file) {
        cout << "Error opening contacts.txt!\n";
        return;
    }

    file << c.name << "|" << c.phone << '\n';
    cout << "Contact Added Successfully!\n";
}

void viewContacts() {
    ifstream file("contacts.txt");
    string line;
    bool found = false;

    cout << "\n===== CONTACT LIST =====\n";
    while (getline(file, line)) {
        size_t pos = line.find('|');
        if (pos == string::npos) continue;

        cout << "Name: " << line.substr(0, pos) << '\n';
        cout << "Phone: " << line.substr(pos + 1) << '\n';
        cout << "----------------------\n";
        found = true;
    }

    if (!found) cout << "No contacts available.\n";
}

void searchContact() {
    string searchName, line;
    bool found = false;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Name to Search: ";
    getline(cin, searchName);

    ifstream file("contacts.txt");
    while (getline(file, line)) {
        size_t pos = line.find('|');
        if (pos != string::npos && line.substr(0, pos) == searchName) {
            cout << "\nContact Found!\n";
            cout << "Name: " << line.substr(0, pos) << '\n';
            cout << "Phone: " << line.substr(pos + 1) << '\n';
            found = true;
        }
    }

    if (!found) cout << "Contact Not Found!\n";
}

void deleteContact() {
    string deleteName, line;
    bool found = false;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter Name to Delete: ";
    getline(cin, deleteName);

    ifstream file("contacts.txt");
    ofstream temp("temp.txt");

    while (getline(file, line)) {
        size_t pos = line.find('|');
        if (pos != string::npos && line.substr(0, pos) == deleteName) {
            found = true;
        } else {
            temp << line << '\n';
        }
    }

    file.close();
    temp.close();

    if (found) {
        if (remove("contacts.txt") != 0 || rename("temp.txt", "contacts.txt") != 0) {
            cout << "Error updating contacts file!\n";
        } else {
            cout << "Contact Deleted Successfully!\n";
        }
    } else {
        remove("temp.txt");
        cout << "Contact Not Found!\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== CONTACT MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Contact\n";
        cout << "2. View Contacts\n";
        cout << "3. Search Contact\n";
        cout << "4. Delete Contact\n";
        cout << "5. Exit\n";
        cout << "Enter Your Choice: ";

        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input! Please enter a number.\n";
            continue;
        }

        switch (choice) {
            case 1: addContact(); break;
            case 2: viewContacts(); break;
            case 3: searchContact(); break;
            case 4: deleteContact(); break;
            case 5: cout << "Thank you for using the Contact Management System!\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 5);

    return 0;
}

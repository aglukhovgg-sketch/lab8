#include <iostream>
#include <map>
#include <string>

using namespace std;

void addContact(map<string, string>& contacts) {
    string name, phone;

    cout << "Enter name: ";
    getline(cin, name);

    cout << "Enter phone: ";
    getline(cin, phone);

    contacts[name] = phone;

    cout << "Contact added\n";
}

void findContact(const map<string, string>& contacts) {
    string name;

    cout << "Enter name: ";
    getline(cin, name);

    auto it = contacts.find(name);

    if (it != contacts.end()) {
        cout << "Phone: " << it->second << endl;
    } else {
        cout << "Contact not found\n";
    }
}

void deleteContact(map<string, string>& contacts) {
    string name;

    cout << "Enter name: ";
    getline(cin, name);

    if (contacts.erase(name)) {
        cout << "Contact deleted\n";
    } else {
        cout << "Contact not found\n";
    }
}

void showContacts(const map<string, string>& contacts) {
    if (contacts.empty()) {
        cout << "Phone book is empty\n";
        return;
    }

    for (const auto& contact : contacts) {
        cout << contact.first << " - " << contact.second << endl;
    }
}

int main() {
    map<string, string> contacts;
    int choice;

    do {
        cout << "\n===== PHONE BOOK =====\n";
        cout << "1. Add contact\n";
        cout << "2. Find contact\n";
        cout << "3. Delete contact\n";
        cout << "4. Show all contacts\n";
        cout << "0. Exit\n";
        cout << "Choose: ";

        cin >> choice;
        cin.ignore();

        switch (choice) {
            case 1:
                addContact(contacts);
                break;
            case 2:
                findContact(contacts);
                break;
            case 3:
                deleteContact(contacts);
                break;
            case 4:
                showContacts(contacts);
                break;
            case 0:
                cout << "Program finished\n";
                break;
            default:
                cout << "Invalid choice\n";
        }
    } while (choice != 0);

    return 0;
}

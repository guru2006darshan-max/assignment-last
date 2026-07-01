#include <iostream>
#include <string>
#include <map>

class ContactBook {
private:
    // Map to store Name -> Phone Number
    std::map<std::string, std::string> contacts;

public:
    // 1. Add Contact
    void addContact(const std::string& name, const std::string& phoneNumber) {
        if (contacts.find(name) != contacts.end()) {
            std::cout << "Contact '" << name << "' already exists. Updating number.\n";
        } else {
            std::cout << "Contact added successfully.\n";
        }
        contacts[name] = phoneNumber;
    }

    // 2. Search Contact
    void searchContact(const std::string& name) {
        auto it = contacts.find(name);
        if (it != contacts.end()) {
            std::cout << "Found: " << it->first << " -> " << it->second << "\n";
        } else {
            std::cout << "Contact '" << name << "' not found.\n";
        }
    }

    // 3. Delete Contact
    void deleteContact(const std::string& name) {
        // erase returns the number of elements removed (0 or 1)
        if (contacts.erase(name)) {
            std::cout << "Contact '" << name << "' deleted successfully.\n";
        } else {
            std::cout << "Contact '" << name << "' not found.\n";
        }
    }

    // 4. Display All Contacts
    void displayAll() const {
        if (contacts.empty()) {
            std::cout << "Contact book is empty.\n";
            return;
        }
        std::cout << "\n--- Contact List ---\n";
        for (const auto& pair : contacts) {
            std::cout << pair.first << " -> " << pair.second << "\n";
        }
    }
};

int main() {
    ContactBook myBook;
    int choice;
    std::string name, phone;

    do {
        std::cout << "\n=== Contact Management System ===\n";
        std::cout << "1. Add Contact\n";
        std::cout << "2. Search Contact\n";
        std::cout << "3. Delete Contact\n";
        std::cout << "4. Display All Contacts\n";
        std::cout << "5. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        std::cin.ignore(); // Clear newline character from buffer

        switch (choice) {
            case 1:
                std::cout << "Enter Name: ";
                std::getline(std::cin, name);
                std::cout << "Enter Phone Number: ";
                std::getline(std::cin, phone);
                myBook.addContact(name, phone);
                break;
            case 2:
                std::cout << "Enter Name to Search: ";
                std::getline(std::cin, name);
                myBook.searchContact(name);
                break;
            case 3:
                std::cout << "Enter Name to Delete: ";
                std::getline(std::cin, name);
                myBook.deleteContact(name);
                break;
            case 4:
                myBook.displayAll();
                break;
            case 5:
                std::cout << "Exiting system. Goodbye!\n";
                break;
            default:
                std::cout << "Invalid choice! Please try again.\n";
        }
    } while (choice != 5);

    return 0;
}
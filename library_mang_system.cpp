#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

// Class representing a single Book object
class Book {
private:
    std::string title;
    std::string author;
    double price;

public:
    // Constructor
    Book(std::string bookTitle, std::string bookAuthor, double bookPrice)
        : title(bookTitle), author(bookAuthor), price(bookPrice) {}

    // Getter for searching by title
    std::string getTitle() const {
        return title;
    }

    // Method to display a single book's information
    void display() const {
        std::cout << "Title: " << title 
                  << " | Author: " << author 
                  << " | Price: $" << price << "\n";
    }
};

// Class managing the collection of books
class Library {
private:
    std::vector<Book> bookCollection;

public:
    // 1. Function to add a book
    void addBook(const Book& newBook) {
        bookCollection.push_back(newBook);
        std::cout << "Book added successfully!\n";
    }

    // 2. Function to display all books
    void displayAllBooks() const {
        if (bookCollection.empty()) {
            std::cout << "The library has no books currently.\n";
            return;
        }
        std::cout << "\n--- Library Catalog ---\n";
        for (const auto& book : bookCollection) {
            book.display();
        }
    }

    // 3. Function to search for a book by its title
    void searchBook(const std::string& searchTitle) const {
        bool found = false;
        std::cout << "\n--- Search Results for \"" << searchTitle << "\" ---\n";
        
        for (const auto& book : bookCollection) {
            // Case-insensitive matching can be added here, but doing a direct match for simplicity
            if (book.getTitle() == searchTitle) {
                book.display();
                found = true;
            }
        }
        
        if (!found) {
            std::cout << "Sorry, no book found with that title.\n";
        }
    }
};

int main() {
    Library myLibrary;
    int choice;
    std::string title, author;
    double price;

    do {
        std::cout << "\n=== Library Management System ===\n";
        std::cout << "1. Add a Book\n";
        std::cout << "2. Display All Books\n";
        std::cout << "3. Search for a Book\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;
        std::cin.ignore(); // Clean newline from buffer

        switch (choice) {
            case 1:
                std::cout << "Enter Book Name: ";
                std::getline(std::cin, title);
                std::cout << "Enter Author Name: ";
                std::getline(std::cin, author);
                std::cout << "Enter Price: ";
                std::cin >> price;
                
                myLibrary.addBook(Book(title, author, price));
                break;
                
            case 2:
                myLibrary.displayAllBooks();
                break;
                
            case 3:
                std::cout << "Enter Book Title to Search: ";
                std::getline(std::cin, title);
                myLibrary.searchBook(title);
                break;
                
            case 4:
                std::cout << "Exiting system. Goodbye!\n";
                break;
                
            default:
                std::cout << "Invalid selection. Please try again.\n";
        }
    } while (choice != 4);

    return 0;
}
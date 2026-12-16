
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool available;
};

vector<Book> books;

// Function to add a book
void addBook() {
    Book b;

    cout << "\nEnter Book ID: ";
    cin >> b.id;

    // Check duplicate IDs
    for (const Book& book : books) {
        if (book.id == b.id) {
            cout << "Book ID already exists!\n";
            return;
        }
    }

    cin.ignore();

    cout << "Enter Book Title: ";
    getline(cin, b.title);

    cout << "Enter Author Name: ";
    getline(cin, b.author);

    b.available = true;

    books.push_back(b);

    cout << "\nBook added successfully!\n";
}

// Function to display all books
void displayBooks() {
    if (books.empty()) {
        cout << "\nNo books available in the library.\n";
        return;
    }

    cout << "\n========== BOOK LIST ==========\n";

    for (const Book& b : books) {
        cout << "\nBook ID: " << b.id;
        cout << "\nTitle: " << b.title;
        cout << "\nAuthor: " << b.author;
        cout << "\nAvailability: "
             << (b.available ? "Available" : "Issued");
        cout << "\n------------------------------\n";
    }
}


// Function to search a book by ID
void searchBook() {
    int searchId;

    cout << "\nEnter Book ID to search: ";
    cin >> searchId;

    for (const Book& b : books) {
        if (b.id == searchId) {

            cout << "\nBook Found!\n";
            cout << "Book ID: " << b.id << endl;
            cout << "Title: " << b.title << endl;
            cout << "Author: " << b.author << endl;

            cout << "Availability: "
                 << (b.available ? "Available" : "Issued")
                 << endl;

            return;
        }
    }

    cout << "\nBook not found!\n";
}


int main() {

    int choice;

    do {
        cout << "\n================================\n";
        cout << "       LIBRARY MANAGER - SEARCH SYSTEM\n";
        cout << "================================\n";

        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book by ID\n";
        cout << "4. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addBook();
                break;

            case 2:
                displayBooks();
                break;

            case 3:
                searchBook();
                break;

            case 4:
                cout << "Exiting Library Manager...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}

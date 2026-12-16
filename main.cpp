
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

    if (b.id <= 0) {
    cout << "Invalid Book ID! ID must be greater than zero.\n";
    return;
}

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
        }
    }
}                
// Function to issue a book
void issueBook() {
    int searchId;

    cout << "\nEnter Book ID to issue: ";
    cin >> searchId;

    for (Book& b : books) {
        if (b.id == searchId) {

            if (!b.available) {
                cout << "\nThis book is already issued!\n";
                return;
            }

            b.available = false;

            cout << "\nBook issued successfully!\n";
            return;
        }
    }

    cout << "\nBook not found!\n";
}


// Function to return a book
void returnBook() {
    int searchId;

    cout << "\nEnter Book ID to return: ";
    cin >> searchId;

    for (Book& b : books) {
        if (b.id == searchId) {

            if (b.available) {
                cout << "\nThis book is already available!\n";
                return;
            }

            b.available = true;

            cout << "\nBook returned successfully!\n";
            return;
        }
    }

    cout << "\nBook not found!\n";
}


int main() {

    int choice;

    do {
        cout << "\n================================\n";
        cout << "       LIBRARY MANAGER\n";
        cout << "================================\n";

        cout << "1. Add Book\n";
        cout << "2. Display All Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Exit\n";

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
                issueBook();
                break;
            
            case 5:
                returnBook();
                break;
                
            case 6:
                cout << "Exiting Library Manager...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 6);


    return 0;
}

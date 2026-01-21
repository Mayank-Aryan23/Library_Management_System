#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
#include <vector>
#include <iostream>
#include <algorithm>

using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool isBorrowed; // New field for Sprint 2
};

class Library {
private:
    vector<Book> books;

public:
    // Sprint 1: Add Book
    bool addBook(int id, string title, string author) {
        for (const auto& book : books) {
            if (book.id == id) return false;
        }
        // Initialize isBorrowed as false
        books.push_back({id, title, author, false});
        return true;
    }

    // Sprint 2: Borrow Book
    bool borrowBook(int id) {
        for (auto& book : books) {
            if (book.id == id) {
                if (book.isBorrowed) {
                    return false; // Already borrowed
                }
                book.isBorrowed = true;
                return true; // Successfully borrowed
            }
        }
        return false; // Book not found
    }

    // Sprint 2: Return Book
    bool returnBook(int id) {
        for (auto& book : books) {
            if (book.id == id) {
                book.isBorrowed = false;
                return true;
            }
        }
        return false; // Book not found
    }

    int getBookCount() const {
        return books.size();
    }
};

#endif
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
};

class Library {
private:
    vector<Book> books;

public:
    // Add a book. Returns true if successful, false if ID exists.
    bool addBook(int id, string title, string author) {
        for (const auto& book : books) {
            if (book.id == id) {
                return false; // Duplicate ID
            }
        }
        books.push_back({id, title, author});
        return true;
    }

    int getBookCount() const {
        return books.size();
    }
};

#endif
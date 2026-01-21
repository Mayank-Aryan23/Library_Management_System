#ifndef LIBRARY_H
#define LIBRARY_H

#include <string>
#include <vector>
#include <iostream>
#include <algorithm>
#include <sstream> 

using namespace std;

struct Book {
    int id;
    string title;
    string author;
    bool isBorrowed;
};

class Library {
private:
    vector<Book> books;

public:
    // Sprint 1
    bool addBook(int id, string title, string author) {
        for (const auto& book : books) {
            if (book.id == id) return false;
        }
        books.push_back({id, title, author, false});
        return true;
    }

    // Sprint 2
    bool borrowBook(int id) {
        for (auto& book : books) {
            if (book.id == id) {
                if (book.isBorrowed) return false;
                book.isBorrowed = true;
                return true;
            }
        }
        return false;
    }

    bool returnBook(int id) {
        for (auto& book : books) {
            if (book.id == id) {
                book.isBorrowed = false;
                return true;
            }
        }
        return false;
    }

    // Sprint 3: Generate Report
    string getLibraryReport() {
        stringstream ss;
        // Header
        ss << "ID\tTitle\t\tAuthor\t\tStatus\n";
        ss << "--------------------------------------------------\n";
        
        for (const auto& book : books) {
            string status = book.isBorrowed ? "Borrowed" : "Available";
            ss << book.id << "\t" << book.title << "\t" << book.author << "\t" << status << "\n";
        }
        return ss.str();
    }

    int getBookCount() const {
        return books.size();
    }
};

#endif
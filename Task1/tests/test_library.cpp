#include <iostream>
#include <cassert>
#include "../program/Library.h"

using namespace std;

void test_sprint1_and_2() {
    Library lib;
    lib.addBook(101, "Book A", "Author A");
    assert(lib.borrowBook(101) == true);
    assert(lib.borrowBook(101) == false); // Already borrowed
    assert(lib.returnBook(101) == true);
}

void test_report_generation() {
    Library lib;
    lib.addBook(301, "The Hobbit", "Tolkien");
    lib.borrowBook(301); // Make it borrowed to test status

    string report = lib.getLibraryReport();
    
    // Debug: Print report to see it
    cout << "\n--- Generated Report ---\n" << report << "\n------------------------\n";

    // Test 1: Check for Header
    assert(report.find("ID") != string::npos);
    assert(report.find("Status") != string::npos);
    
    // Test 2: Check for Book Details
    assert(report.find("301") != string::npos);
    assert(report.find("The Hobbit") != string::npos);
    
    // Test 3: Check Status is correct
    assert(report.find("Borrowed") != string::npos);

    cout << "[PASS] Report generated with valid content" << endl;
}

int main() {
    test_sprint1_and_2();
    test_report_generation();
    
    cout << "All Sprint-3 tests passed!" << endl;
    return 0;
}
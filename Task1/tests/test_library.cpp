#include <iostream>
#include <cassert>
#include "../program/Library.h"

using namespace std;

void test_sprint1() {
    Library lib;
    assert(lib.addBook(101, "Book A", "Author A") == true);
    assert(lib.addBook(101, "Book B", "Author B") == false);
}

void test_borrow_return() {
    Library lib;
    lib.addBook(201, "Harry Potter", "JK Rowling");
    
    // Test: Borrowing an available book
    bool borrowResult = lib.borrowBook(201);
    assert(borrowResult == true);
    cout << "[PASS] Borrow available book" << endl;

    // Test: Borrowing an already borrowed book (should fail)
    bool duplicateBorrow = lib.borrowBook(201);
    assert(duplicateBorrow == false);
    cout << "[PASS] Borrow unavailable book rejected" << endl;

    // Test: Return book
    bool returnResult = lib.returnBook(201);
    assert(returnResult == true);
    
    // Test: Borrow again after return (should succeed)
    bool borrowAgain = lib.borrowBook(201);
    assert(borrowAgain == true);
    cout << "[PASS] Return book and re-borrow" << endl;
}

int main() {
    test_sprint1();
    test_borrow_return();
    
    cout << "All Sprint-2 tests passed!" << endl;
    return 0;
}
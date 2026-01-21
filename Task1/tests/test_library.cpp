#include <iostream>
#include <cassert>
#include "../program/Library.h"

using namespace std;

void test_successful_addition() {
    Library lib;
    bool result = lib.addBook(101, "C++ Primer", "Lippman");
    assert(result == true);
    assert(lib.getBookCount() == 1);
    cout << "[PASS] Successful book addition" << endl;
}

void test_duplicate_rejection() {
    Library lib;
    lib.addBook(101, "C++ Primer", "Lippman");
    bool result = lib.addBook(101, "Different Book", "Author");
    assert(result == false);
    cout << "[PASS] Duplicate book addition rejected" << endl;
}

int main() {
    test_successful_addition();
    test_duplicate_rejection();
    cout << "All Sprint-1 tests passed!" << endl;
    return 0;
}
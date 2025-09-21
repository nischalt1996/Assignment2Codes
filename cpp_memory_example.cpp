#include <iostream>
using namespace std;

int main() {
    cout << "Starting C++ memory demo..." << endl;

    // Dynamically allocating memory on the heap
    string* str1 = new string("Hello Nischal!");
    cout << "Allocated str1: " << *str1 << endl;

    // Assigning pointer to another pointer both pointing to the same memory
    string* str2 = str1;
    cout << "str2 points to the same memory: " << *str2 << endl;

    // Freeing memory manually
    delete str1;
    cout << "Memory freed using delete..." << endl;

    // Dangling pointer risk as str2 still points to freed memory
    // Accessing *str2 here would cause undefined behavior
    str2 = nullptr; // fix the dangling pointer

    cout << "End of C++ memory demo." << endl;
    return 0;
}


//A Simple c++ program that reflects type systems, scopes and closures

#include <iostream>
using namespace std;

int main() {
    int a = 10;
    // x = "ten"; //compile-time error

    int count = 0;
    auto counter = [&count]() {
        count++;
        return count;
    };

    cout << counter() << endl;
    cout << counter() << endl;

    return 0;
}

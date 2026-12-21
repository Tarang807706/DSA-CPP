#include <iostream>
using namespace std;

void changeValue(int &x) {   // x = reference of a
    x = 100;                 // original a change ho jayega
}

int main() {
    int a = 10;

    cout << "Before function call: " << a << endl;

    changeValue(a);          // reference ja raha hai

    cout << "After function call: " << a << endl;

    return 0;
}
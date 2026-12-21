#include <iostream>
using namespace std;

void changeValue(int x) {   // x = copy of a
    x = 100;                // sirf copy change ho rahi hai
}

int main() {
    int a = 10;

    cout << "Before function call: " << a << endl;

    changeValue(a);         // a ki copy ja rahi hai

    cout << "After function call: " << a << endl;

    return 0;
}
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int low, high;
    cin >> low >> high;

    bool found = false;

    for (int num = low; num <= high; num++) {

        int temp = num;
        int digits = 0;

        // Count number of digits
        while (temp != 0) {
            digits++;
            temp /= 10;
        }

        temp = num;
        int sum = 0;

        // Compute sum of nth power of digits
        while (temp != 0) {
            int digit = temp % 10;
            sum += pow(digit, digits);
            temp /= 10;
        }

        // Check Armstrong number
        if (sum == num) {
            cout << num << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "No Armstrong number found in the given range.";
    }

    return 0;
}

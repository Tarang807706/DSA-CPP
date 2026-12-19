#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter size: ";
    cin >> n;

    int arr[n];

    // Step 1: Input array
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Step 2: Bubble Sort
    for (int i = 0; i < n - 1; i++) {          // passes
        for (int j = 0; j < n - i - 1; j++) {  // comparisons
            if (arr[j] > arr[j + 1]) {         // wrong order
                int temp = arr[j];             // swap start
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;             // swap end
            }
        }
    }

    // Step 3: Output sorted array
    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
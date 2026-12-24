#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {10, 20, 5, 8, 15};

    sort(v.begin(), v.end());

    cout << "Second largest element is: " << v[v.size() - 2];
    return 0;
}



/////////////////////////////////////////////////////




#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {10, 20, 5, 8, 15};
    int n = 5;

    sort(arr, arr + n);

    cout << "Second largest element is: " << arr[n - 2];
    return 0;
}




/////////////////////////////////



#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v = {4, 8 , 10};

    int largest = -1;
    int secondLargest = -1;

    for (int x : v) {
        if (x > largest) {
            largest = x;
        }
    }

    for (int x : v) {
        if (x < largest && x > secondLargest) {
            secondLargest = x;
        }
    }

    cout << secondLargest;
    return 0;
}

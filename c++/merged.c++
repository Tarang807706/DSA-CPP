#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int arr1[n], arr2[n];

    
    for(int i = 0; i < n; i++) cin >> arr1[i];

    for(int i = 0; i < n; i++) cin >> arr2[i];

    
    vector<int> merged;
    int i = 0, j = 0;

    while(i < n && j < n) {
        if(arr1[i] < arr2[j]) {
            merged.push_back(arr1[i]);
            i++;
        } else {
            merged.push_back(arr2[j]);
            j++;
        }
    }

    
    while(i < n) merged.push_back(arr1[i++]);
    while(j < n) merged.push_back(arr2[j++]);

    
    int mid_sum = merged[n-1] + merged[n];
    cout << mid_sum << endl;

    return 0;
}

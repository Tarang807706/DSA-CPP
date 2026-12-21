#include <bits/stdc++.h>
using namespace std;

bool isJumping(string s) {
    
    if (s.length() == 1) return true;

    for (int i = 0; i < s.length() - 1; i++) {
        int d1 = s[i] - '0';
        int d2 = s[i+1] - '0';

        if (abs(d1 - d2) != 1) 
            return false;
    }
    return true;
}

int main() {
    long long x;
    cin >> x;

    for (long long i = 0; i <= x; i++) {
        string s = to_string(i);

        if (isJumping(s))
            cout << i << " ";
    }

    return 0;
}

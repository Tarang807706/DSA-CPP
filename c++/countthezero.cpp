
#include <bits/stdc++.h>

using namespace std;

int main() {
    vector<int> arr = {1, 1, 1, 1, 0, 0, 0};
    int count = 0;

for (int x : arr) 
{
    if (x == 0)
    {
        count++;
    }
}
cout << count;

    return 0;
}



 
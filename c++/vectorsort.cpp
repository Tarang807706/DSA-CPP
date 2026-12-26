#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> v={12,34,56,78,90,23,34};
    sort(v.begin(),v.end());
    cout<<"sorted vector"<<endl;
    for(int num:v)
    cout<<num<<" ";
    return 0;
    
}


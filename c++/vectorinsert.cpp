#include <bits/stdc++.h>
using namespace std;

int main() 
{
    vector<char> v={'a','b','c'};
    //inserting 'z' at the back
    v.push_back('z');
     //inserting 'd' at the back
     v.insert(v.begin()+1,'d');
     for(int i=0;i<v.size();i++)
     cout<<v[i]<<" ";
     return 0;
}
#include <bits/stdc++.h>
using namespace std;

int main() 
{	 vector<char> v={'a','b','c','d','e'};
v.pop_back();
v.erase(find(v.begin(),v.end(),'c'));
for(int i=0; i<v.size(); i++)
cout<<v[i]<<" ";
return 0;}
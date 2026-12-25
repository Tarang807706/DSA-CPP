#include <bits/stdc++.h>
using namespace std;

int main() 
{
    vector<int> v={10,20,30,40,50};
   int  num;
   cin>>num;
   if(find(v.begin(),v.end(),num) != v.end())
   cout<<"elemnt found";
   else
   cout<<"not found";
    
   return 0;
}
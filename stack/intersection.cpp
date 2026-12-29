#include<bits/stdc++.h>
using namespace std;
void  traverse( vector<int>c )
{
    for(auto x:c)
    {
        cout<<x<<" ";
    }
}

vector<int>MergeArrayIntersection(vector<int>a,vector<int>b)
{
    vector<int>c;
    int m=a.size();
    int n=b.size();
    int i=0; int j=0;
    while(i<m && j<n)
    {
    if(a[i]<b[j])
    {
      
        i++;
    }
    else if(b[j]<a[i])
    {

j++;
    }
    else{
        c.push_back(a[i]);
        i++;
        j++;
    }
}

    while(i<m)
    {
c.push_back(a[i]);
i++;
j++;
    }
    while(j<n)
    {
        c.push_back(b[j]);
        j++;
    }
    return c;
}
int main()
{vector<int>a;
    a.push_back(2);
    a.push_back(4);
    a.push_back(5);
    a.push_back(6);
    a.push_back(7);
    a.push_back(8);
    vector<int>b;
    b.push_back(1);
    b.push_back(2);
    b.push_back(8);
    b.push_back(9);
    b.push_back(17);
    b.push_back(19);
    cout<<"merge array:=>"<<endl;
  vector<int>c= MergeArrayIntersection(a,b);
   traverse(c);
}
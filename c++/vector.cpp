#include <bits/stdc++.h>
using namespace std;

int main() 
{
    vector<int> v={10,20,30,40};
   
    v.push_back(100);
  
     v.insert(v.begin()+3,35);
     for(int i=0;i<v.size();i++)
     cout<<v[i]<<" ";
     return 0;
}




...///////


#include <bits/stdc++.h>
using namespace std;

int main() {
	 vector<char> v={'a','b','c','d','e'};
	  v.push_back(65);
	  v.push_back(67);
  cout<<v.size()<<endl;
  for(char i:v)
  cout<<i<<" ";
  
 
  return 0;
}

..............///////////////////////////////////

#include <bits/stdc++.h>
using namespace std;

int main() {
	 vector<int> v={10,20,30,40};
   cout<<"original value at index 1:"<<v[1]<<endl;
   v[1]=90;
   for(int i:v)
   cout<<i<<" ";
   
 
   
   
     return 0;
}


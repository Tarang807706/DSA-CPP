// #include<bits/stdc++.h>
// using  namespace std;
// int main()
// {
//     vector<pair<string,int>>vp;
//    vp.push_back({"amit",123});
//    vp.push_back({"amt",1023});
//    vp.push_back({"ait",3});
//    vp.push_back({"mit",12});
//    vp.push_back({"it",23});
//    vp.push_back({"mi",13});
//    for(int i=0; i<vp.size(); i++)
//    {
//     cout<<vp[i].first<<", "<<vp[i].second;
//     cout<<endl;

//    }
// }

#include<bits/stdc++.h>
using  namespace std;
int main()
{
    tuple<string,int,float>T;
    T={"tarang",807,99.99};
  cout<<get<0>(T)<<", ";
  cout<<get<1>(T)<<", ";
  cout<<get<2>(T)<<", ";
 
  }

//////////***********ASCENDING ORDER************ */

// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {//     priority_queue<int,vector<int>,greater<int>>pq;
//     priority_queue<pair<int, string>,vector<pair<int, string>>,greater<pair<int, string>>> pq;
//     pq.push({10, "tarang"});
//     pq.push({80, "raj"});
//     pq.push({100, "ram"});
//     pq.push({9, "sonu"});
//     pq.push({130, "monu"});
//     pq.push({12, "diya"});
//     pq.push({98, "nishu"});
//     while(!pq.empty()){
//        pair<int,string>p;
//          p=pq.top();
//          cout<<p.first<<" "<<p.second<<endl;
//          pq.pop();
//     }
// }

///*******************************DESCENDING ORDER************ */
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {//     priority_queue<int,vector<int>,greater<int>>pq;
//     priority_queue<pair<int, string>> pq;
//     pq.push({10, "tarang"});
//     pq.push({80, "raj"});
//     pq.push({100, "ram"});
//     pq.push({9, "sonu"});
//     pq.push({130, "monu"});
//     pq.push({12, "diya"});
//     pq.push({98, "nishu"});
//     while(!pq.empty()){
//        pair<int,string>p;
//          p=pq.top();
//          cout<<p.first<<" "<<p.second<<endl;
//          pq.pop();
//     }
// }



// #include<bits/stdc++.h>
// using namespace std;    
// int main()
// {
//     vector<pair<int,int>>v;
//     v.push_back({2, 5});
//     v.push_back({6, 7});
//     v.push_back({8, 9});
//     v.push_back({3, 15});
//     v.push_back({18, 3});
//     v.push_back({2, 1});
//     v.push_back({11, 3});
//     v.push_back({12, 6});
//     sort(v.begin(),v.end());
//     for(int i=0;i<v.size();i++){
//      pair<int,int>p;
//      p=v[i];
//      cout<<p.first<<" "<<p.second<<endl;
//     }
// }






#include<bits/stdc++.h>
using namespace std; 
static bool cmp(pair<int,int>x,pair<int,int>y){
    if(x.second<y.second)
    return true;
    else if(x.second>y.second)
    return false;
    else{
        return x.first<y.first;
    }
}
int main()
{
    vector<pair<int,int>>v;
    v.push_back({2, 3});
    v.push_back({6, 7});
    v.push_back({8, 9});
    v.push_back({3, 15});
    v.push_back({18, 3});
    v.push_back({2, 1});
    v.push_back({11, 3});
    v.push_back({12, 6});
    sort(v.begin(),v.end(),cmp);
    for(int i=0;i<v.size();i++){
     pair<int,int>p;
     p=v[i];
     cout<<p.first<<" "<<p.second<<endl;
    }
}

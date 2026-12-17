/********************ABSOLUTE VALUE SORTING */

// #include<bits/stdc++.h>
// using namespace std;
// static bool cmp(int x,int y){
//     if(abs(x)<abs(y)){
//         return true;
//     }else{
//         return false;
//     }
// }
// int main(){
//     vector<int>v;
//     v.push_back(20);
//     v.push_back(-10);
//     v.push_back(5);
//     v.push_back(6);
//     v.push_back(-2);
//     v.push_back(3);
//     v.push_back(50);
//     v.push_back(156);
//     v.push_back(-6);
//     sort(v.begin(),v.end(),cmp);
//     for(auto i:v){
//         cout<<i<<" ";
//     }
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;
// static bool cmp(int x,int y){
//     if(x<y){
//         return true;
//     }else{
//         return false;
//     }
// }
// int main(){
//     vector<int>v;
//     v.push_back(20);
//     v.push_back(-10);
//     v.push_back(5);
//     v.push_back(6);
//     v.push_back(-2);
//     v.push_back(3);
//     v.push_back(50);
//     v.push_back(156);
//     v.push_back(-6);
//     sort(v.begin(),v.end(),cmp);
//     for(auto i:v){
//         cout<<i<<" ";
//     }
//     return 0;
// }





#include<bits/stdc++.h>
using namespace std;
static bool cmp(int x,int y){
    if(x%2==0 && y%2==0){
        return x>y;
    }
    if(x%2!=0 && y%2!=0){
        return x<y;
    }
    if(x%2==0 && y%2!=0){
        return true;
    }
    if(x%2!=0 && y%2==0){
        return false;
    }
}
int main(){
    vector<int>v;
    v.push_back(20);
    v.push_back(11);
    v.push_back(5);
    v.push_back(6);
    v.push_back(2);
    v.push_back(3);
    v.push_back(50);
    v.push_back(156);
    v.push_back(9);
    sort(v.begin(),v.end(),cmp);
    for(auto i:v){
        cout<<i<<" ";
    }
    return 0;
}


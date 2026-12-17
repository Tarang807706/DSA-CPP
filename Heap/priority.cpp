// #include<bits/stdc++.h>
// using namespace std;
// int main(){
//     priority_queue<int,vector<int>,greater<int>> pq;

//     pq.push(10);
//     pq.push(20);
//     pq.push(30);
//     pq.push(40);
//     pq.push(50);
//     pq.push(60);
//     pq.push(70);
//     pq.push(80);
// for(int i=0;i<8;i++){
//         cout<<pq.top()<<" ";
//         pq.pop();
//     }
//     return 0;
// }

#include<bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<int> pq;

    pq.push(10);
    pq.push(20);
    pq.push(30);
    pq.push(40);
    pq.push(50);
    pq.push(60);
    pq.push(70);
    pq.push(80);
for(int i=0;i<8;i++){
        cout<<pq.top()<<" ";
        pq.pop();
    }
    return 0;
}
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
// vector<int> v1;
// v1.push_back(1);
// v1.push_back(2);
// v1.push_back(3); 
// vector<int> v2;
// v2.push_back(4);
// v2.push_back(5);
// v2.push_back(6); 
// vector<int> v3;
// v3.push_back(7);
// v3.push_back(8);
// v3.push_back(9);
// vector<int> v4;
// v4.push_back(10);
// v4.push_back(11);
// v4.push_back(12); 
// v4.push_back(19); 
// vector<int> v5;
// v5.push_back(13);
// v5.push_back(14);
// v5.push_back(15);

// vector<vector<int>> v;
// v.push_back(v1);
// v.push_back(v2);
// v.push_back(v3);
// v.push_back(v4);
// v.push_back(v5);

// for(int i=0; i<5; i++)
// {
//     for(int j=0; j<v[i].size(); j++)
//     {
//         cout<<v[i][j]<<", ";
//     }
//     cout<<endl;
// }
// }





// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {

// vector<vector<int>> vv(10, vector<int>(5,-3)   );


// for(int i=0; i<10; i++)
// {
//     for(int j=0; j<vv[i].size(); j++)
//     {
//         cout<<vv[i][j]<<", ";
//     }
//     cout<<endl;
// }
// }




#include<bits/stdc++.h>
using namespace std;
int main()
{
int n,e;
cin>>n>>e;
vector<vector<int>> Adj(n); 
for(int i=0; i<e; i++)
{
    int a,b;
    cin>>a>>b;
    Adj[a].push_back(b);
    Adj[b].push_back(a);

}
for(int i=0; i<n; i++)
{
   cout<<i<<"->";
    for(int j=0; j<Adj[i].size(); j++)
    {
        cout<<Adj[i][j]<<", ";
    }
    cout<<endl;
}
queue<int> q;
vector<int>status(n,0);
q.push(0);
status[0]=1;
while(!q.empty())
{
    int x=q.front();
    q.pop();
    cout<<x<<" ";
    for(int j=0; j<Adj[x].size(); j++)
    {
        int y=Adj[x][j];
        if(status[y]==0)
        {
            q.push(y);
            status[y]=1;
        }
    }
}
}
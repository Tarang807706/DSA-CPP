#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;    
    for(int i=0;i<=n;i++){
        string s=to_string(i);
        int len=s.length();
        if(len==1) cout<<i<<" ";
        else if(abs(s[len-1]-s[len-2])==1){
            cout<<i<<" ";
        }
    }
}
#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int l, u, ctr = 0;
    cin >> l >> u;

    for (int i = l; i <= u; i++) 
    {
        string s = to_string(i);   
        int len = s.length();      
        int n = i;
        int sum = 0;
        while (n > 0) 
        {
            int R = n % 10;
            n = n / 10;
            sum=sum+(int)pow(R, len);
        }
        if (sum == i)
        {
            ctr++;
            cout<<i<<" ";
        }
    }
    if(ctr==0)
    cout<<-1;
    return 0;
}
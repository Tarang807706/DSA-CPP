#include <iostream>
using namespace std;
int main()
{
    int n, a;
    int sum = 0;
    cin >> n;
    while (n > 0)
    {
        a = a % 10;
        sum = sum + a;
        n = n / 10;
    }
    cout << sum << endl;
    return 0;
}

////////////////////////////////

#include <iostream>
using namespace std;
void sum(int n)
{

    while (n > 0)
    {
        a = a % 10;
        sum = sum + a;
        n = n / 10;
    }
    cout << sum;
}
int main()
{
    int sum = 0;
    int n;
    cin >> n;

    sum(n);
    return 0;
}


#include<iostream>
using namespace std;

int sum1(int x)
{
    if(x==0){
        return 0;
    }
    else{
        return (x%10)+sum1(x/10);
        }
}
int main(){
    int x;
    cin>>x;
    sum1(x);
}

// palindrome program

#include <iostream>
using namespace std;
int main(){
     int x,digit,original,rem=0;
    cin>>x;
    original=x;
    while(x!=0){
        digit=x%10;
        rem=rem*10+digit;
        x=x/10;
    }
    if(rem==original){
        cout<<"palindrome";
    }
    else{
     cout<<"not palindrome";
    }

}

// chRcter palindrome
#include <iostream>
#include<string>
using namespace std;
int main(){
 srting s;
 getline(cin,s);
 for(i=s,length();i>=0;i--){
     string s2=s.append();
       
 }
}



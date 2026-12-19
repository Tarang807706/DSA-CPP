#include <iostream>
using namespace std;
char convert(char name)
{
    char ans;
    cin>>ans;
    ans= name-'a'+'A';

    cout<<ans<<endl;
}
int main()
{
    char name;
    cin>>name;
    convert(name);
    return 0;

}

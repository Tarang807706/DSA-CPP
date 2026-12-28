#include <iostream>
#include <stack>
using namespace std;
int main()
{
    stack<int> s;
    int binary, digit, decimal = 0, power = 1;
    cout << "Enter binary number: ";
    cin >> binary;
    while (binary > 0)
    {
        digit = binary % 10;
        s.push(digit);
        binary = binary / 10;
    }
    while (!s.empty())
    {
        digit = s.top();
        s.pop();

        decimal = decimal + digit * power;
        power = power * 2;
    }
    cout << "Decimal = " << decimal;
    return 0;

    

}tower


 
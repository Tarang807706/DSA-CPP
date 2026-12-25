#include <bits/stdc++.h>
using namespace std;

int main() 
{
    vector<vector<int>>matrix={{1,2,3},{4,5,6},{7,8,9}};
    cout << "Diagonal elements are: ";

    for(int i = 0; i < matrix.size(); i++)
    {
        cout << matrix[i][i] << " ";
    }

    return 0;
}
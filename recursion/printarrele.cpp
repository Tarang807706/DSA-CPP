////////////////////////////print arr element///////////////
// #include<bits/stdc++.h>
// using namespace std;
// void dis(vector<int>&arr , int i)
// {
//     if(i<arr.size())
//     {
//         cout<<arr[i]<<" ";
//         dis(arr,i+1);
//     }
// }
// int main()
// {
//     vector<int> arr={1,2,3,4,5,6};
//     dis(arr,0);
// }


/////////////////print in rev order//////////////
// #include<bits/stdc++.h>
// using namespace std;
// void dis(vector<int>&arr , int i)
// {
//     if(i<arr.size())
//     {
//         dis(arr,i+1);
//         cout<<arr[i]<<" ";
//     }
// }
// int main()
// {
//     vector<int> arr={1,2,3,4,5,6};
//     dis(arr,0);
// }





///////////////////in rev oredr method2///////////////////
#include<bits/stdc++.h>
using namespace std;
void dis(vector<int>&arr , int i)
{
    int n=arr.size();
    if(i<arr.size())
    {
         cout<<arr[n-i-1]<<" ";
        dis(arr,i+1);
       
    }
}
int main()
{
    vector<int> arr={1,2,3,4,5,6};
    dis(arr,0);
}
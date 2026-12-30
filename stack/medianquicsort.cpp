#include<bits/stdc++.h>
using namespace std;

int partition(vector<int>& a, int low, int high)
{

    int mid = low + (high - low) / 2;
    
    int pivot = a[low];

    int i = low;
    int j = high + 1;

    if(a[low] > a[mid])
        swap(a[low], a[mid]);

    if(a[low] > a[high])
        swap(a[low], a[high]);

    if(a[mid] > a[high])
        swap(a[mid], a[high]);

    swap(a[low], a[mid]);


    do
    {
        do
        {
            i++;
        } while(i <= high && a[i] < pivot);

        do
        {
            j--;
        } while(a[j] > pivot);

        if(i < j)
        {
            swap(a[i], a[j]);
        }

    } while(i < j);

    swap(a[low], a[j]);

    return j;
}

void quicksort(vector<int>& a, int low, int high)
{
    if(low < high)
    {
        int j = partition(a, low, high);

        quicksort(a, low, j - 1);
        quicksort(a, j + 1, high);
    }
}

int main()
{
    vector<int> a;

    a.push_back(10);
    a.push_back(100);
    a.push_back(50);
    a.push_back(40);
    a.push_back(500);
    a.push_back(20);
    a.push_back(23);

    quicksort(a, 0, a.size() - 1);

    for(auto i : a)
    {
        cout << i << " ";
    }

    return 0;
}
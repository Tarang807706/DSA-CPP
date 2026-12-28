#include <bits/stdc++.h>
using namespace std;

// Array Insertion
void arrayinsertion(vector<int>& arr, int i, int data)
{
    int n = arr.size();
    arr.push_back(0);
    for(int j = n - 1; j >= i; j--)
    {
        arr[j + 1] = arr[j];
    }
    arr[i] = data;
}
// Array Deletion
int arraydeletion(vector<int>& arr, int i)
{
    int temp = arr[i];
    int n = arr.size();

    for(int j = i + 1; j < n; j++)
    {
        arr[j - 1] = arr[j];
    }

    arr.pop_back();

    return temp;
}

// Enqueue
void enqueue(vector<int>& arr, int data)
{
    int i = 0;
    int n = arr.size();

    // Find correct position
    while(i < n && data >= arr[i])
    {
        i++;
    }

    arrayinsertion(arr, i, data);
}

// Dequeue
int dequeue(vector<int>& arr)
{
    if(arr.empty())
    {
        cout << "Queue Underflow" << endl;
        exit(1);
    }

    // Delete first element
    int x = arraydeletion(arr, 0);

    return x;
}

// Display
void display(vector<int>& arr)
{
    for(int x : arr)
    {
        cout << x << " ";
    }
    cout << endl;
}

int main()
{
    vector<int> arr;

    enqueue(arr, 30);
    enqueue(arr, 10);
    enqueue(arr, 50);
    enqueue(arr, 20);
    enqueue(arr, 40);

    cout << "Queue: ";
    display(arr);

    cout << "Dequeued: " << dequeue(arr) << endl;

    cout << "Queue: ";
    display(arr);

    cout << "Dequeued: " << dequeue(arr) << endl;

    cout << "Queue: ";
    display(arr);

    return 0;
}
#include <bits/stdc++.h>
using namespace std;


void minHeapify(vector<int>& a, int i, int n)
{
    while (2*i+1 < n)
    {
        int M = 2*i+1;

        if (M+1 < n)
        {
            if (a[M+1] < a[M])
            {
                M = M+1;
            }
        }

        if (a[M] < a[i])
        {
            swap(a[M], a[i]);
            i = M;
        }
        else
        {
            break;
        }
    }
}

/**********************************************************/

void BuildMinHeap(vector<int>& a, int n)
{
    for (int i = (n-2)/2; i >= 0; i--)
    {
        minHeapify(a, i, n);
    }
}

/**********************************************************/


void HeapSort(vector<int>& A, int n)
{
    BuildMinHeap(A, n);

    for (int j = n; j >= 2; j--)
    {
        swap(A[0], A[j-1]);
        minHeapify(A, 0, j-1);
    }
}

/**********************************************************/


void InsertHeap(vector<int>& A, int N, int x)
{
    A.push_back(x);

    int i = N;

    while (i != 0 && A[(i-1)/2] > A[i])
    {
        swap(A[i], A[(i-1)/2]);
        i = (i-1)/2;
    }
}

/**********************************************************/


int DeleteHeap(vector<int>& A)
{
    if (A.empty())
        return -1;

    int x = A[0];

    A[0] = A[A.size()-1];
    A.pop_back();

    if (!A.empty())
        minHeapify(A, 0, A.size());

    return x;
}

/**********************************************************/

int main()
{
    vector<int> a = {100, 50, 300, 200, 40, 20, 400, 10};

    BuildMinHeap(a, a.size());

    cout << "Min Heap: " << endl;

    for (int i = 0; i < a.size(); i++)
    {
        cout << a[i] << " ";
    }
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;
// struct node
// {
//     int data;
//     struct node *left, *right;
// };
// node *MakeNode(int data){
//     node *p;
//     p=new node;
//     p->data=data;
//     p->left=NULL;
//     p->right=NULL;
//     return p;
// }
// void heapInsertion(vector<int>& A, int n, int x){
//     A.push_back(x);
//     int i=n;
//     while(i!=0 && A[(i-1)/2]<A[i]){
//         swap(A[i], A[(i-1)/2]);
//         i=(i-1)/2;
//     }
// }

// int main(){
//     vector<int> A;
//     int n, x;
//    A.push_back(10);
//    A.push_back(20);   
//    A.push_back(30);
//    int n1=A.size();
//    heapInsertion(A, n1, 40);  



//     return 0;
// }



// #include <bits/stdc++.h>
// using namespace std;

// void heapInsertion(vector<int>& A, int n, int x)
// {
   
//     A.push_back(x);

//     int i = n;

   
//     while(i != 0 && A[(i-1)/2] < A[i])
//     {
//         swap(A[i], A[(i-1)/2]);

//         i = (i-1)/2;
//     }
// }

// void display(vector<int>& A)
// {
//     cout << "Max Heap: ";

//     for(int i = 0; i < A.size(); i++)
//     {
//         cout << A[i] << " ";
//     }

//     cout << endl;
// }

// int main()
// {
//     vector<int> A;

    
//     A.push_back(30);
//     A.push_back(20);
//     A.push_back(10);

//     cout << "Before Insertion:" << endl;
//     display(A);

//     int x;

//     cout << "Enter element to insert: ";
//     cin >> x;

//     int n = A.size();

//     heapInsertion(A, n, x);

//     cout << "After Insertion:" << endl;
//     display(A);

//     return 0;
// }

// //////////////////min heap/////////////////
// #include <bits/stdc++.h>
// using namespace std;

// void heapInsertion(vector<int>& A, int n, int x)
// {
   
//     A.push_back(x);

//     int i = n;

    
//     while(i != 0 && A[(i-1)/2] > A[i])
//     {
//         swap(A[i], A[(i-1)/2]);

//         i = (i-1)/2;
//     }
// }

// void display(vector<int>& A)
// {
//     for(int i = 0; i < A.size(); i++)
//     {
//         cout << A[i] << " ";
//     }
//     cout << endl;
// }

// int main()
// {
//     vector<int> A;

   
//     A.push_back(10);
//     A.push_back(20);
//     A.push_back(30);

//     cout << "Before Insertion: ";
//     display(A);

//     int x;
//     cout << "Enter element: ";
//     cin >> x;

//     int n = A.size();

//     heapInsertion(A, n, x);

//     cout << "After Insertion: ";
//     display(A);

//     return 0;
// }

#include <bits/stdc++.h>
using namespace std;

void maxHeapify(vector<int>&a, int i,int n){
    while(2*i+1<n){
        int M=2*i+1;
        if(M+1<n){
            if(a[M+1]>a[M]){
                M=M+1;
            }
        }
        if(a[M]>a[i]){
            swap(a[M],a[i]);
            i=M;
        }
        else{
            break;
        }
    }

}

/*****************************************************************/

void BUildMaxHeap(vector<int>& a, int n) {
    for (int i = (n-2)/2; i >= 0; i--) {
        maxHeapify(a, i, n);
    }
}

/*****************************************************************/

void HeapSort(vector<int>& A, int n) {
    BUildMaxHeap(A, n);
    for (int j = n;j>=2;j--) 
    {
        swap(A[0], A[j-1]);
        maxHeapify(A, 0, j-1);
    }
}

/*****************************************************************/

void InsertHeap(vector<int>& A, int N, int x)
{
    A.push_back(x);
    int i = N;
    while (i != 0 && A[(i - 1) / 2] < A[i])
    {
        swap(A[i], A[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

/********************************************************************/

int DeleteHeap(vector<int>& A)
{
    if(A.empty())
        return -1;

    int x = A[0];

    A[0] = A[A.size() - 1];
    A.pop_back();

    if(!A.empty())
        maxHeapify(A, 0, A.size());

    return x;
}

/******************************************************************/
int main() {
    vector<int> a={100,50,300,200,40,20,400,10};
    BUildMaxHeap(a, a.size());
    for(int i=0;i<a.size();i++)
    {
        cout<<a[i]<<" ";
    }
    
     InsertHeap(a, a.size(), 500);
     cout<<endl<<"After Insertion: "<<endl;
     DeleteHeap(a);
     cout<<endl<<"After Deletion: "<<endl;
    for(int i=0;i<a.size();i++)
    {
        cout<<a[i]<<" ";
    }
    return 0;
}
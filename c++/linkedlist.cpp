// #include<iostream>
// using namespace std;
// class Node
// {
//     public:
//     int data;
//     Node* next;

// Node(int data)
// {
//     this->data=data;
//     this->next=nullptr;

// }};
// int main()
// {
//     Node* Node1=new Node(10);
//     cout<<Node1->data<<endl;
//      cout<<Node1->next<<endl;
// }


//doubly linked list

// #include<iostream>
// using namespace std;
// class Node
// {
//     public:
//     int data;
//     Node* next;
//     Node* prev;


// //construction
// Node(int x)
// {
//     this-> data= x;
//     this-> next= NULL;
//     this-> prev= NULL;
  
// }};
// //traversing 
// void print(Node* head)
// {
//     Node* temp =head;
//     while(temp!=NULL)
//     {
//         cout<<temp-> data<<endl;
//  cout<<temp-> next<<endl;
//  temp=temp->next;
//     }
//     cout<<endl;
// }
// //length of linked list
// int getline(Node*head)
// {
//     int len=0;
//     Node* temp=head;
//     while(temp!=NULL)
//     {
//         len++;
//        temp = temp-> next;
//     }
//   return len;
// }
// int main()
// {
//     Node* Node1=new Node(10);
//     Node* head=Node1;
//     print(head);
//     cout<<getline(head)<<endl;
//     cout<<Node1->data<<endl;
//      cout<<Node1->next<<endl;
//      return 0;
// }


#include <bits/stdc++.h>
using namespace std;

class Node 
{
public:
    int value;
    Node* next;

    Node(int value)
    {
        this->value = value;
        this->next = NULL;
    }
};

void print(Node* head)
{
    Node* temp = head;
    while(temp != NULL)
    {
        cout << temp->value << " ";
        temp = temp->next;
    }
    cout << endl;
}

// 🔥 delete at beginning
void deleteAtBegin(Node* &head)
{
    if(head == NULL)
    {
        cout << "List empty" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;
    delete temp;
}

// 🔥 delete at position
void deleteAtPosition(Node* &head, int position)
{
    if(head == NULL)
    {
        cout << "List empty" << endl;
        return;
    }

    if(position == 1)
    {
        deleteAtBegin(head);
        return;
    }

    Node* temp = head;
    int cnt = 1;

    while(cnt < position - 1 && temp->next != NULL)
    {
        temp = temp->next;
        cnt++;
    }

    if(temp->next == NULL)
    {
        cout << "Invalid position" << endl;
        return;
    }

    Node* nodetodelete = temp->next;
    temp->next = nodetodelete->next;
    delete nodetodelete;
}

// insert at beginning
void insertatbegin(Node* &head, Node* &tail, int d)
{
    Node* temp = new Node(d);

    if(head == NULL)
    {
        head = temp;
        tail = temp;
    }
    else
    {
        temp->next = head;
        head = temp;
    }
}

// insert at last
void insertatlast(Node* &head, Node* &tail, int d)
{
    Node* temp = new Node(d);

    if(tail == NULL)
    {
        head = temp;
        tail = temp;
    }
    else
    {
        tail->next = temp;
        tail = temp;
    }
}

// insert at position
void insertatposition(Node* &head, Node* &tail, int position, int d)
{
    if(position == 1)
    {
        insertatbegin(head, tail, d);
        return;
    }

    Node* temp = head;
    int cnt = 1;

    while(cnt < position - 1 && temp->next != NULL)
    {
        temp = temp->next;
        cnt++;
    }

    if(temp->next == NULL)
    {
        insertatlast(head, tail, d);
        return;
    }

    Node* nodetoinsert = new Node(d);
    nodetoinsert->next = temp->next;
    temp->next = nodetoinsert;
}

int main()
{
    Node* head = NULL;
    Node* tail = NULL;

    insertatbegin(head, tail, 12);
    insertatbegin(head, tail, 11);
    insertatlast(head, tail, 15);
    insertatposition(head, tail, 2, 100);

    cout << "Before deletion: ";
    print(head);

    deleteAtPosition(head, 2);

    cout << "After deletion: ";
    print(head);

    return 0;
}


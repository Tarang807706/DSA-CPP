#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    struct Node* next;
};
Node *rear,*front;
//////////////.............../////////
Node *Getnode()
{
    Node *p;
    p=new Node;
    return p;
}
//////////......./////////////
void initialize()
{
    rear=NULL;
    front=NULL;
}
/////////////.............//////////

bool isempty()
{
    if(front==NULL)
    return true;
    else{
        return false;
    }
}


/////////////.........///////////////////


void enqueue(int x)
{
    Node *temp;
    temp = Getnode();
    temp->next=NULL;
    temp->data=x;
    if(rear!=NULL)
    {
        rear->next=temp;
    }
    else{
        front=temp;
        rear=temp;
    }
}
///////////////....////////////
int dequeue(){
    if(front==NULL)
    {
        cout<<"queue underflow"<<endl;
        exit(1);
    }
    Node *temp;
    temp=front;
    front=front->next;
    int x= temp->data;
    delete(temp);
    return x;
}

int main() {
    Node* pq = NULL;

     enqueue(1);
     enqueue(2);
     enqueue(3);
     enqueue(4);
     enqueue(5);
     enqueue(6);
     enqueue(7);
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;
cout<<dequeue()<<endl;

    return 0;
}
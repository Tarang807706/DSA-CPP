#include<bits/std.c
using namespace std;
struct node{
    int data;
    struct node *left;
    struct node *right;
};

/*********************************************************************/

void InOrder(node* t){
    if(t!=NULL){
        InOrder(t->left);
        cout<<t->data<<" ";
        InOrder(t->right);
    }
}

/*********************************************************************/

node* newNode(int t){
    node *p=new node;
    p->data=t;
    p->left=NULL;
    p->right=NULL;
    return p;
}

/*********************************************************************/

node *BSTInsertion(node *t,int x){
    node *r=newNode(x), *p=t, *q=NULL;
    while(p!=NULL){
        q=p;
        if(x<p->data){
            p=p->left;
        }
        else{
            p=p->right;
        }
    }
    if (x<q->data){
        q->left=r;
    }
    else{
        q->right=r;
    }
    return t;
}

/*********************************************************************/

int main(){
    // node*p=newNode(100);
    // BSTInsertion(p,50);
    // BSTInsertion(p,60);
    // BSTInsertion(p,200);
    // BSTInsertion(p,70);
    // BSTInsertion(p,130);
    // BSTInsertion(p,40);
    // BSTInsertion(p,120);
    // BSTInsertion(p,105);
    // InOrder(p);

    node*p=newNode(5);
    BSTInsertion(p,4);
    BSTInsertion(p,8);
    BSTInsertion(p,1);
    BSTInsertion(p,9);
    BSTInsertion(p,7);
    BSTInsertion(p,6);
    BSTInsertion(p,2);
    BSTInsertion(p,12);
    BSTInsertion(p,11);
    BSTInsertion(p,10);
    BSTInsertion(p,3);
    InOrder(p);
}
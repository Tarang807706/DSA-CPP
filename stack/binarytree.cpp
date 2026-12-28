// #include<bits/stdc++.h>
// using namespace std;
// struct tree{
//     char data;
//     struct node* left;
//     struct node* right;
// };


// void PreOrder(tree* t)
// {
//     if(t!=NULL)
//     {
//         cout<<t->data;
//         PreOrder(t->left);
//         PreOrder(t->right);
//     }
// }

// void PostOrder(tree* t)
// {
//     if(t!=NULL)
//     {
      
//         PostOrder(t->left);
//         PostOrder(t->right);
//           cout<<t->data;
//     }
// }


// void InOrder(tree* t)
// {
//     if(t!=NULL)
//     {
       
//         InOrder(t->left);
//          cout<<t->data;
//         InOrder(t->right);
//     }
// }

// node* newNode(char t)
// {
//     node *p= new node;
//     p->data=t;

// }
// int main()
// {
//     node *root=newNode('c');
//     root->left
// }




// #include <bits/stdc++.h>
// using namespace std;

// struct tree
// {
//     int data;
//     tree* left;
//     tree* right;
// };


// void PreOrder(tree* t)
// {
//     if(t != NULL)
//     {
//         cout << t->data << " ";
//         PreOrder(t->left);
//         PreOrder(t->right);
//     }
// }


// void InOrder(tree* t)
// {
//     if(t != NULL)
//     {
//         InOrder(t->left);
//         cout << t->data << " ";
//         InOrder(t->right);
//     }
// }

// void PostOrder(tree* t)
// {
//     if(t != NULL)
//     {
//         PostOrder(t->left);
//         PostOrder(t->right);
//         cout << t->data << " ";
//     }
// }


// tree* newNode(char t)
// {
//     tree* p = new tree;

//     p->data = t;
//     p->left = NULL;
//     p->right = NULL;

//     return p;
// }

// void CreateTree(tree *T)
// {
//     int choice;
//     cout<<"whether left of "<<T->data<<" exist?(1/0)";
//     cin>>choice ;
//     if(choice==1)
//     {
//         int x;
//         cout<<"input the data of left node";
//         cin>>x;
//         tree *p=newNode(x);
//         T->left =p;
//         CreateTree(p);
//     }

//      cout<<"whether right of "<<T->data<<" exist?(1/0)";
//      cin>>choice;
//      if(choice==1)

    
//     {
//         int x;
//         cout<<"input the data of left node";
//         cin>>x;
//         tree *p=newNode(x);
//         T->right =p;
//         CreateTree(p);
//     }
// }
// int CountNode(tree *T)
// {
//     if (T==0)
//     {
//         return 0;
//     }
//     else{
//         return 1+ CountNode (T->left)+CountNode(T->right);
//     }
// }

// int main()
// {
//  int x;

//     cout << "Enter data of root node: ";
//     cin >> x;

//     tree* root = newNode(x);
//     CreateTree(root);


//     cout << "Preorder: "<<endl;
//     PreOrder(root);

//     cout << "Inorder: "<<endl;
//     InOrder(root);

//     cout << "Postorder: "<<endl;
//     PostOrder(root);

//     cout<<CountNode(root)<<endl;
   
//     return 0;
// }



#include <bits/stdc++.h>
using namespace std;

struct tree
{
    int data;
    tree* left;
    tree* right;
};


void PreOrder(tree* t)
{
    if(t != NULL)
    {
        cout << t->data << " ";
        PreOrder(t->left);
        PreOrder(t->right);
    }
}


void InOrder(tree* t)
{
    if(t != NULL)
    {
        InOrder(t->left);
        cout << t->data << " ";
        InOrder(t->right);
    }
}

void PostOrder(tree* t)
{
    if(t != NULL)
    {
        PostOrder(t->left);
        PostOrder(t->right);
        cout << t->data << " ";
    }
}


tree* newNode(char t)
{
    tree* p = new tree;

    p->data = t;
    p->left = NULL;
    p->right = NULL;

    return p;
}

void CreateTree(tree *T)
{
    int choice;
    cout<<"whether left of "<<T->data<<" exist?(1/0)";
    cin>>choice ;
    if(choice==1)
    {
        int x;
        cout<<"input the data of left node";
        cin>>x;
        tree *p=newNode(x);
        T->left =p;
        CreateTree(p);
    }

     cout<<"whether right of "<<T->data<<" exist?(1/0)";
     cin>>choice;
     if(choice==1)

    
    {
        int x;
        cout<<"input the data of left node";
        cin>>x;
        tree *p=newNode(x);
        T->right =p;
        CreateTree(p);
    }
}
int CountNode(tree *T)
{
    if (T==0)
    {
        return 0;
    }
    else{
        return 1+ CountNode (T->left)+CountNode(T->right);
    }
}

int main()
{
 int x;

    cout << "Enter data of root node: ";
    cin >> x;

    tree* root = newNode(x);
    CreateTree(root);


    cout << "Preorder: "<<endl;
    PreOrder(root);

    cout << "Inorder: "<<endl;
    InOrder(root);

    cout << "Postorder: "<<endl;
    PostOrder(root);

    cout<<CountNode(root)<<endl;
   
    return 0;
}
#include<bits/stdc++.h> 
using namespace std;
#include<bits/stdc++.h>
using namespace std; 

struct node 
{
    char data;
    struct node *left;
    struct node *right;
    
};

node *Makenode(char x){
    node *p;
    p= new node; 
    p->data=x;
    p->left=NULL;
    p->right=NULL;
    return p;
}
void preorder(node *T){
    if(T!=NULL){
        cout<<T->data<<" ";
        preorder(T->left);
        preorder(T->right);
    }
}

void inorder(node *T){
    if(T!=NULL){
         preorder(T->left);
         cout<<T->data<<" ";
         preorder(T->right);
    }
}

void postorder(node *T){
    if(T!=NULL){
         preorder(T->left);
         preorder(T->right);
         cout<<T->data<<" ";
    }
}
int main(){
    node *root=NULL;
    root=Makenode('A');
    root->left=Makenode('B');
    root->right=Makenode('C');
    root->left->left=Makenode('F');
    root->right->left=Makenode('D');
    root->right->right=Makenode('E');
    cout<<"PreOrder Traversal"<<endl;
    preorder(root);
    cout<<"\n\nInOrder Traversal"<<endl;
    inorder(root);
    cout<<"\n\nPostOrder Traversal"<<endl;
    postorder(root);

}
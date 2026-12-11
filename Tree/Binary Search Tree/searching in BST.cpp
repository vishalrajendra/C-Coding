#include <iostream>
using namespace std;

struct node{
    int data;
    struct node *left;
    struct node *right;
};

node *MakeNode(int x){
    node *p;
    p=new node;
    p->data=x;
    p->left=nullptr;
    p->right=nullptr;

    return p;

}

node *BSTinsert(node *T,int x){

    node* R=MakeNode(x);
    node* P=T;
    node* Q=nullptr;
    while(P!=nullptr){
        if(x<P->data)
        P=P->left;

        else 
        P=P->right;
    }

    if(x<Q->data)
    Q->left=R;
    else 
    Q->right=R;

    node *findmin(node *T){

        if(T==nullptr){
            return nullptr;
        }
        while(T->left!=nullptr){
            T=T->left;
        }
        retrun T;

    }
    node *findmax(node *T){

        if(T==nullptr){
            return nullptr;
        }
        
        while(T->right!=nullptr){
            T=T->right;
        }
        retrun T;

    }





}


int main(){

    node* root=nullptr;

    root=BSTinsert(root,50);
    root=BSTinsert(root,30);
    root=BSTinsert(root,70);
    root=BSTinsert(root,20);
    root=BSTinsert(root,40);
    root=BSTinsert(root,60);
    root=BSTinsert(root,80);



    return 0;
}
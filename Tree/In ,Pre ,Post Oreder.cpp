#include <iostream>
using namespace std;

struct node{
    char data;
    struct node* left;
    struct node* right;
};




node *makenode(char x){
    node * p;
    p=new node;
    p->data=x;
    p->left=NULL;
    p->right=NULL;

    return p;

}



//! 1. Preorder




void preorder(node* t){
    if(t!=NULL){

        cout<<t->data<<" ,";
        preorder(t->left);
        preorder(t->right);
    }
}


//! 2.Postorder

void postorder(node* t){
    if(t!=NULL){

        postorder(t->left);
        postorder(t->right);
        cout<<t->data<<" ,";
    }
}

//! 3.Inorder

void inorder(node* t){
    if(t!=NULL){

        inorder(t->left);
        cout<<t->data<<" ,";
        inorder(t->right);
    }
}


//! 4. Count All The Nodes Of Binary Tree

int countnodes(node*t){
    if(t==NULL){
        return 0;
    }

    else{
        return 1+countnodes(t->left)+countnodes(t->right);
    }
}
  
//! 5. Sum Of All The Nodes Of Binary Tree

int SumNodes( node *t){
    if(t==nullptr){
        return 0;
    }

    else{

        return t->data+ SumNodes(t->left) + SumNodes(t->right);
    }
}

int main () {
    node*root=nullptr;
    root=makenode('A');
    root->right=makenode('B');
    root->left=makenode('C');
    root->left->left=makenode('D');
    root->left->right=makenode('E');
    root->right->left=makenode('F');
    root->right->right=makenode('G');
    cout<<"tree ans:\n";
    cout<<countnodes(root)<<endl;
    cout<<"Sum Of Nodes\n";
    cout<<SumNodes(root)<<endl;
    
return 0;
}
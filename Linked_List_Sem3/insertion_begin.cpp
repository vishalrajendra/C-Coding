#include<iostream>
using namespace std;

struct node{
    int data;
    struct  node *next;
};

node *GetNode(){
    node *p;
    p=(node *)malloc(sizeof(struct node));
    return p;
}

node *insBeg(node *head,int x){
    node *p;
    p=GetNode();
    p->data=x;
    p->next=head;
    head=p;
}

void *traverse(node *head){
    node *p;
    p=head;
    while(p!=NULL){
        cout<<p->data<<"-";
        p=p->next;
    }
}

int main(){

    node *head=NULL;
    head=insBeg(head,1);
    head=insBeg(head,2);
    head=insBeg(head,3);
    head=insBeg(head,4);
    head=insBeg(head,5);
    traverse(head);
    

}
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

node *inshead(node *head,int x){
    node *p;
    p=GetNode();
    p->data=x;
    p->next=head;
    head=p;
    return head;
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
    head=inshead(head,1);
    head=inshead(head,2);
    head=inshead(head,3);
    head=inshead(head,4);
    head=inshead(head,5);
    traverse(head,6);
    

}
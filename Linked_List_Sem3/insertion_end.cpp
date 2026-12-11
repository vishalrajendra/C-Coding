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

node *insend(node *head,int x){
    node *p;
    p=GetNode();
    p->data=x;
    p->next=NULL;
    if(head==NULL){

        head=p;
    }

    

   else{
     node *q;
    q=head;

    while(q->next!=NULL){

        q=q->next;

    }

    q->next=p;
 }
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
    head=insend(head,1);
    head=insend(head,2);
    head=insend(head,3);
    head=insend(head,4);
    head=insend(head,5);
    head=insend(head,100);
    traverse(head);
    return 0;
    

}
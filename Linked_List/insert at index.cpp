#include<iostream>
using namespace std;
class node{
    public:
    int value;
    node *next;
    node(int data){
        value=data;
        next=nullptr;
    }
};
void display(node *head){
    node *temp;
    temp=head;
    while(temp!=nullptr){
        cout<<temp->value<<"->";
        temp=temp->next;

    }
}

node* insertatindex(node* head,int value,int pos){
    node *n=new node(value);
    node* temp=head;
    n->next=nullptr;  

    if(head==nullptr){
        n->next=head;
        
       

    }

    int ci=0;
    while(temp!=nullptr && ci<pos-1){
        temp=temp->next;
        ci++;
    }
    n->next=temp->next;
    temp->next=n;

    return(head);

    
}

int main(){
    node *head;
    head=new node(10);
    head->next=new node(20);
    head->next->next=new node(30);
    head=insertatindex(head,50,2);
    display(head);
    return 0;

}
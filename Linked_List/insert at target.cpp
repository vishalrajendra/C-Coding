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




node *insertattarget(node *head,int value,int target){
    node *n=new node(value);
    node *temp=head;
    n->next=nullptr;
    if(head==nullptr){
        n->next=head;
    }
    else{

        while(temp!=nullptr&& temp->value!=target){
            temp=temp->next;
        }
        n->next=temp->next;
        temp->next=n;
        
        

    }

    return(head);
}






int main(){
    node *head;
    head=new node(10);
    head->next=new node(20);
    head->next->next=new node(30);
    head=insertattarget(head,40,20);
    display(head);
}
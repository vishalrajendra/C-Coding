#include <bits/stdc++.h>
using namespace std;
class Node{
    public :
    int data;
    Node *next;
    Node *prev;
    Node(int value)
    {
        data=value;
        next=nullptr;
        prev=nullptr;
    }
};

void display(Node *head){
    Node *temp;
    temp=head;
    while(temp!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    } cout<<endl;
}


Node *insertatend(Node *head,int value){
        Node *n=new Node(value);
        if(head==nullptr){
         head =n;
        }
        else{
        
            Node *temp=head;
          //  temp=head;
            while(temp->next!=nullptr){
                temp=temp->next;
                }
            temp->next=n;
            n->prev=temp;;

        }
        return head;
}

int main(){
    Node *head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);
    display(head);
    head=insertatend(head,50);
    display(head);

}
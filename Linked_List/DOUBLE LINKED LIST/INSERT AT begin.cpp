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


Node *insertatbegin(Node *head,int value){
        Node *n=new Node(value);
        if(head==nullptr){
          head=n;
          return head;
        }
        Node *temp=head;
        n->next=head;
        head->prev=n;
        head=n;
        return (head);
    
    }


int main(){
    Node *head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);
    head->next->next->next=new Node(40);
    head->next->next->next->next=new Node(50);
    display(head);
    head=insertatbegin(head,70);
    display(head);
    return 0;

}
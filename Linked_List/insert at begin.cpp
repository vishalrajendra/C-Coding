#include <bits/stdc++.h>
using namespace std;
class Node{
    public :
    int data;
    Node *next;
    Node(int value)
    {
        data=value;
        next=nullptr;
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
          
            n->next=nullptr;
            head=n;
        }
        else{
            n->next=head;
            head=n;
        }

        return(head);
    }


int main(){
    Node *head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);
    head=insertatbegin(head,50);
    display(head);
    return 0;

}

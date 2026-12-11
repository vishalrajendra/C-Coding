#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data ;
    Node *next;
    Node (int value){
        data=value;
        next=nullptr;
    }
};

void display(Node *head){
    Node *temp;
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<endl;
        
    }

   Node *deleteatend(Node *head){
       
        Node *temp;
        temp=head;
        if(head==nullptr){
            cout<<"l.list is empty";
        }
        
        if(head->next==nullptr){
            temp=head;
            head=temp->next;
            return head;
        }
        
        while(temp->next->next!=nullptr){
            temp=temp->next;
        }
        temp->next=nullptr;
        return head;
        
    }




int main(){
    Node *head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);
    display(head);
    head=deleteatend(head);
    display(head);
    return 0;

}


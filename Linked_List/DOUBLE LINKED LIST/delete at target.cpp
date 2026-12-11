#include <bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data ;
    Node *next;
    Node *prev;
    Node (int value){
        data=value;
        next=nullptr;
        prev=nullptr;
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

   Node *deleteattarget(Node *head,int target){ 
        Node *temp;
        
        temp=head;
        if(head==nullptr){
            cout<<"l.list is empty";
        }
        
        
        while(temp!=nullptr && temp->data!=target){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        temp->next->next->prev=temp;
        return head;
        
    }




int main(){
    Node *head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);
    head->next->next->next=new Node(40);
    head->next->next->next->next=new Node(50);
    head=deleteattarget(head,30);
    display(head);
    return 0;

}


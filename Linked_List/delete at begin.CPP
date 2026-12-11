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
    if(head==NULL){
      cout<<"node is empty";}
      else{
        Node *temp;
        temp=head;
        while(temp!=nullptr){
            cout<<temp->data<<"->";
            temp=temp->next;

        }
        cout<<endl;
            
      }
        
    }

   Node *deleteatbegin(Node *head,int value){
        // Node *n=new Node(value);
        Node* temp=head;
        if(head==nullptr){
           return nullptr;
        }
        else{
            head=head->next;
            delete temp;
        }

        return(head);
    }




int main(){
    Node *head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);
    head=deleteatbegin(head,10);
    display(head);
    return 0;

}


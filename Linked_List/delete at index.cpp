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

   Node *deleteatindex(Node *head,int index){ 
        Node *temp;
        
        temp=head;
        if(head==nullptr){
            cout<<"l.list is empty";
        }
        
        // if(head->next==nullptr){
        //     temp=head;
        //     head=temp->next;
        //     return head;
        // }
         int ci=0;
        while(temp!=nullptr && ci<index-1){
            temp=temp->next;
            ci++;
        }
        temp->next=temp->next->next;
        return head;
        
    }




int main(){
    Node *head;
    head=new Node(10);
    head->next=new Node(20);
    head->next->next=new Node(30);
    head->next->next->next=new Node(40);
    head->next->next->next->next=new Node(50);
    head=deleteatindex(head,2);
    display(head);
    return 0;

}


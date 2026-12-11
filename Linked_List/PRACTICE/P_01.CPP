#include<iostream>
using namespace std;

class node{
    public:
    int data;
    node *next;
    node(int value){
        data=value;
        next=nullptr;
    }
};
void display(node *head){
    node *temp;
    temp=head;
    while(temp!=nullptr){
        cout<<temp->data;
        temp=temp->next;

    }
    cout<<endl;

}
int main(){
node *head;
head=new node(10);
head->next=new node(20);
head->next->next=new node(20);
}    
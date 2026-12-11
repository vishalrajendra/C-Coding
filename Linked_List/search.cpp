#include <bits/stdc++.h>
using namespace std;
class Node{
    public :
    int data;
    Node *next;
    Node(int value){ //constucter
        data=value;
        next=nullptr;
    }
};
int display (Node *head,int item){
    Node *temp;
    temp=head;
    while(temp!=nullptr){
        if(temp->data==item){
            return 1;
        }
        temp=temp->next;
    }
    return 0;
}
int main() {
	Node *head;
	head=new Node(10);
	head->next=new Node(20);
	head->next->next=new Node(30);
	int x;
	
	x=display(head,10);
	if(x==1){
	    cout<<"found";
	}
	else cout<<"not found";

}
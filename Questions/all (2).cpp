#include <bits/stdc++.h>
using namespace std;

class Node {
    public:
    
    int data;
    Node *next;
    
    Node(int value){
        data=value;
        next= nullptr;
    }
    
};


int main() {
    
    Node *Head;
    
    Head= nullptr;

    
    
    int arr[]={2,3,4,5};
    
    for(int i=0;i<4;i++){
        
    
    if(Head==nullptr){
        
        Head= new Node(arr[i]);
    }
    
    else{
        Node *temp;
        
        temp= new Node(arr[i]);
        temp->next=Head;
        Head=temp;
    }
    
    }
    
    Node *temp;
    temp=Head;
    
    while(temp!=nullptr){
        
        cout<<temp->data<<"->";
        temp=temp->next;
    };
	

}

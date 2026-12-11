#include <bits/stdc++.h>
using namespace std;

class Stack{
    int arr[5];
    int top;
    
    public:
    
    Stack(){
        top=-1;
    }
    
    void push(int x){

        if(top==4){
            cout<<"Stack is empty"<<endl;
        }


       
        
        else{
            cout<<"before:";
        top++;
        arr[top]=x;
        cout<<x<<" ";
        }
    }
    
    
    void pop(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
        }
        
        else{
            cout<<arr[top]<<" "<<"-popped,";
            top--;
        }
    }
    
    void peek(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
        }
        
        else{
            cout<<arr[top]<<" -At Peek,";
        }
    }
    
    void is_empty(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
        }
        else{
        cout<<"Stack is not empty"<<" ";
        }        
    }
    
    void display(){
        if(top==-1){
            cout<<"Stack is empty"<<endl;
        }
        
        else{
            cout<<"After:";
        
        for(int i=top;i>=0;i--){
            
            cout<<arr[i]<<" ";
        
        }
        cout<<endl;
        }
    }
    
    
};

int main() {
    
    Stack s;
    
    s.push(9);
    s.push(8);
    s.push(7);
    s.push(6);
    s.push(5);
    
    s.display();
    
    s.pop();
    
    
    s.peek();
    
    s.is_empty();
    

	
}

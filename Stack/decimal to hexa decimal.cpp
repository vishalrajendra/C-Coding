#include <iostream>
#include <vector>
using namespace std;
class Stack{
    public:
    vector<char>item;
    int top;

    Stack(int m){
        item.resize(m);
        top=-1;
    }

    void push(char x){
        if(top==item.size()-1){
            cout<<"satck overflow";
            return ;
        }
        top++;
        item[top]=x;
    }

    char pop(){
        if(top==-1){
            cout<<"stack overflow";
            return '\0';
        }
        char x=item[top];
        top--;
        return x;
    }

    char Stacktop(){
        char x=item[top];
        return x;
    }

    bool Isempty(){
        if(top==-1){
        return true;
        }
        else{
            return false;
        }
    }

};
int main () {

    char dat[16]={'0','1','2','3','4','5','6','7','8','9','A','B','C','E','F'};
    Stack s(100);
    int number,rem;
    cin>>number;
    while(number>0){
        rem=number%16;
        s.push(dat[rem]);
        number=number/16;
    }
    while(!s.Isempty()){
        char x=s.pop();
        cout<<x;
    }
return 0;
}
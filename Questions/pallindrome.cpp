#include<iostream>
using namespace std;
int main()
{
    int num, remainder, original, reverse=0;
    cout<<"eneter your no.:";
    cin>>original;
    original=num;
    while(num>0){
        remainder=num%10;
        num=num/10;
        reverse=reverse*10+remainder;
    }
    if(original==reverse){
        cout<<"pallindrome";
    }
    else{
        cout<<"not pallindrome";
    }
}
#include<iostream>
using namespace std;
int main(){
    int num, rem ,reverse=0,original;
    cout<<"enter your no.:";
    cin>>num;
    original=num;
    while(num){
        rem=num%10;
        num/=10;
        reverse=reverse*10+rem;
    }
    if(reverse==original){
        cout<<"palindrome no.";
        return 0;
    }
    else
    cout<<"not pallindrome.";
}


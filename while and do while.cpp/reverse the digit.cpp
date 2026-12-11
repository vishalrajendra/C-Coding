#include<iostream>
using namespace std;
int reverse(int num){
    int rem ,ans=0;
    while(num!=0){
        rem=num%10;
        num/=10;
        ans=ans*10+rem;
    }
    return ans;

}


int main(){
    int digit;
    cout<<"enter your digits:";
    cin>>digit;
    cout<<"reversed digits are:"<<reverse(digit);

}
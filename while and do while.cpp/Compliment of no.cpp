#include<iostream>
using namespace std;
int main(){
    int num ,ans=0,rem,mul=1;
    cout<<"enter your no.:";
    cin>>num;
    while(num){
        rem=num%2;
        rem=rem^1;
        num/=2;
        ans=ans+rem*mul;
        mul*=2;
    }
    cout<<ans;
    
}
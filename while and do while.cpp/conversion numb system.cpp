#include<iostream>
using namespace std;
double binary(int mun){
    int rem, ans=0,mul=1;

    while(mun>0){
        rem=mun%2;
        mun=mun/2;
        ans+=rem*mul;
        mul*=10;
    }
return(ans);
}
double decimal(int num){
    int rem,ans=0,mul=1;
    while(num>0){
        rem=num%10;
        num=num/10;
        ans+=rem*mul;
        mul*=2;
    }
    return(ans);
}
int main(){
    int a,b;
    cout<<"enter your decimal no.:";
    cin>>a;
    cout<<"enter your binary no.:";
    cin>>b;
    cout<<"your binary no.:"<<binary(a);
    cout<<"your decimal no.:"<<decimal(b);
    cout<<endl;
}
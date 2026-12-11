#include<iostream>
using namespace std;
int gcd(int a ,int b){
    if(b==0)
    return a;
    else
    return gcd(b,a%b);
}

int main(){
    int x,y;
    cout<<"enter your no.'s:";
    cin>>x>>y;
    cout<<gcd(x,y);
return 0;
}
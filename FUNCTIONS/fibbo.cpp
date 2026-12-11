#include<iostream>
using namespace std;
void fib(int n){
    int a=0,b=1,c;
    cout<<"fibbonacci series:";
    for(int i=0;i<=n;i++){
    cout<<a<<" ";
    c=a+b;
    a=b;
    b=c;
}
}
int main(){
    int m;
    cout<<"enter your no:";
    cin>>m;
    fib(m);
    return 0;
}
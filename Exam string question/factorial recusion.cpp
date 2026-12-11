#include<iostream>
using namespace std;
int fact(int n){
    if(n==0||n==1)
    return 1;
    else 
    return n*fact(n-1);
}
int main(){
    int m;
    cout<<"enter your no. :";
    cin>>m;
    cout<<"your factorial is:"<<fact(m);
}
#include<iostream>
using namespace std;
int fact( int num){
    if(num==0)
    return 1;
    if(num==1)
    return 1;
    else
    return num*fact(num-1);

}


int main(){
    int n;
    cout<<"enter your no.:";
    cin>>n;
    cout<<fact(n);

}
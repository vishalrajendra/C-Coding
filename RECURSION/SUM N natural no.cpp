#include<iostream>
using namespace std;
int nsum(int n){
    if(n==0)
    return 0;
    else
    return n%10+nsum(n/10);
}


int main(){
    int no;
    cout<<"enter your no.:";
    cin>>no;
    cout<<"sum of no.s is:"<<nsum(no);
    return 0;
}
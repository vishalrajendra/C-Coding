#include<iostream>
using namespace std;
int table(int n,int i){
    if(i==0)
    return 0;
    table(n,i-1);
    cout<<n<<"x"<<i<<"="<<n*i<<endl;
}


int main(){
    int m;
    cout<<"enter your no.:";
    cin>>m;
    table(m,10);
    return 0;
}
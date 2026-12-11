#include<iostream>
using namespace std;
int power(int a ,int b){
    int result=1;
    for(int i=1;i<=b;i++){
        result=result*a;
    }
    return(result);
}
int main()
{
    int a ,b;
    cout<<"enter your base:";
    cin>>a;
    cout<<"enter your power:";
    cin>>b;
    cout<<power(a,b);
}
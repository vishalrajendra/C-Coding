#include<iostream>
using namespace std;
int main()
{
    int a,b,c; //similarly for 4 or more no.s;
    cout<<"enter your n.s:";
    cin>>a>>b>>c;
    if(a<=b && a<=c){
        cout<<a;
    }
    if(b<=a && b<=c){
        cout<<b;
    }
    if(c<=a && c<=b){
        cout<<c;
    }
    return 0;
}
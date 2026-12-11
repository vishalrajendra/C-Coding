#include<iostream>
using namespace std;
int main()
{
    int a,b,c;
    cout<<"enter your first no.:";
    cin>>a;
    cout<<"enter your second no.:";
    cin>>b;
    cout<<"enter your third no.:";
    cin>>c;
    if(a==b||b==c)
    {
        cout<<"yes";
    }
    else if(a==c)
    {
        cout<<"yes";
    }
    else if(a==c|| b==c ||a==b)
    {
        cout<<"no";
    }
}
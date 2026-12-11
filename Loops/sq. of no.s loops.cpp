#include<iostream>
using namespace std;
int main()
{
    int n, pow, i,num;
    cout<<"Enter Your No.=";
    cin>>n;
    cout<<"Enter Your Power=";
    cin>>pow;

    num=n;

    
    for(i=1;i<pow;i=i+1)
    {
        num=num*n;
    }
    cout<<"Your Answer ="<<num;


}  
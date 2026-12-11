#include<iostream>
using namespace std;
int main()
{
    int i,n;
    cout<<"enter your no.";
    cin>>n;
    
    for(i=2;i<n;i=i+1)
    {
        if(n%i==0)
        {cout<<"not prime";
        return 0;}
    }

    {cout<<"prime no.";
    return 0;}

}
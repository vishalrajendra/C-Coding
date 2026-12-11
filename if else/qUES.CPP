#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"enter your salary:";
    cin>>n;
    if(n<10)
    {
        cout<<"A";
    }
    else if(n<100)
    {
        cout<<"B";
    }
    else if(n<1000)
    {
        cout<<"C";
    }
    else if(n<10000)
    {
        cout<<"D";
    }
        else{
            cout<<"work hard to get this salary";
        }
        return 0;
    
}
#include<iostream>
using namespace std;
int main()
{
    float sale;
    cout<<"enter your sale price: ";
    cin>>sale;
    if(sale<=5000)
    {
        cout<<"commission is:"<<((8*sale)/100);
    }
    else if(sale>5000)
    {
        cout<<"commission is:"<<((5*sale/100)+250);
    }
    return 0;
}
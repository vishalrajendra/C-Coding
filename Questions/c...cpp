#include <iostream>
using namespace std;
int main()
{
    int n,i,d,r=0,dig,c=0;
    cout<<"Enter a number = ";
    cin>>n;
    while(n!=0)
    {
        dig=n%10;
        if(dig!=0)
        {
            break;
        }
        else
        {
            c++;
            n=n/10;
        }
    }
    for(i=n;n>0;n=n/10)
    {
        r=(r*10)+n%10;
    }
    for(i=r;r>0;r=r/10)
    {
        d=r%10;
        switch(d)
        {
            case 0:
            cout<<"Zero ";
            break;
            case 1:
            cout<<"One ";
            break;
            case 2:
            cout<<"Two ";
            break;
            case 3:
            cout<<"Three ";
            break;
            case 4:
            cout<<"Four ";
            break;
            case 5:
            cout<<"Five ";
            break;
            case 6:
            cout<<"Six ";
            break;
            case 7:
            cout<<"Seven ";
            break;
            case 8:
            cout<<"Eight ";
            break;
            case 9:
            cout<<"Nine ";
            break;
        }
    }
        for(i=1;i<=c;i++)
    {
        cout<<"Zero ";
    }
}
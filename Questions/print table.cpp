#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cout<<"enter a:";
    cin>>a;
    cout<<"enter b:";
    cin>>b;
    for(int i=a;i<=b;i++)
    {
        for(int j=1;j<=10;j++ )
        
        {
           cout<<i<<"x"<<j<<"="<<j*i<<endl;
        }
    }

}
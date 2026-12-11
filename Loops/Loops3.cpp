#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Your Number = ";
    cin>>n;
    for(int i=1; i<=n ; i=i+1)
    {
        cout<<"square of "<<i<<"="<<i*i*i<<endl;
    }
}
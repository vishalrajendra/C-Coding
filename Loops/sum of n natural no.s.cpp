#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter Your No.=";
    cin>>n;
    int sum=0;
    for(int i=1;i<=n;i++){
        sum+=i;
    }
    cout<<sum;
}
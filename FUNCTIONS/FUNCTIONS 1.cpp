#include<iostream>
using namespace std;
double sum(double a,double b)
{
    double ans=a+b;
    return(ans);
}
double mul(double a,double b)
{
    double ans=a*b;
    return(ans);
}
double sub(double a,double b)
{
    double ans=a-b;
    return(ans);
}
double div(double a,double b)
{
    double ans=a/b;
    return(ans);
}
double modu(int a,int b)
{
    double ans=a%b;
    return(ans);
}
int main()
{
    double m,n;
    cout<<" enter Your First No.=";
    cin>>m;
    cout<<" enter Your Second No.=";
    cin>>n;
    cout<<sum(m,n)<<endl;
    cout<<mul(m,n)<<endl;
    cout<<sub(m,n)<<endl;
    cout<<div(m,n)<<endl;
    cout<<modu(m,n)<<endl;
}



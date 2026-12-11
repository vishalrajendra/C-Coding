#include<iostream>
using namespace std;
double fact(int n)
{
     int ans=1;
    for(int i=1;i<=n;i++)
     ans=ans*i;
    return(ans);
}
double sq(int n)
{ int ans;
    for(int i=1;i<=n;i++ )
    ans=(3.1416)*(n*n);
 return(ans);

}

int main()
{
int a,b;
cin>>a>>b;

cout<<fact(a)<<endl;
cout<<fact(b)<<endl;
cout<<fact(a-b)<<endl;
cout<<sq(a)<<endl;  
}
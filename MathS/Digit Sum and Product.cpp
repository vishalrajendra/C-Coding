#include<iostream>
using namespace std;
int main(){
    int ans=0,sum=0,product=1,n;
    cin>>n;
    int org=n;
    while(10<n){
        ans=n%10;
        sum+=ans;
        product*=ans;
        n=n/10;
    }

    if(org%(product+sum)==0){
        cout<<"yes";
    }

    else cout<<"no";
}
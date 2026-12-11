#include<iostream>
using namespace std;
int main(){
    long long  n;
    cout<<"enter no. to check commas:";
    cin>>n;

    long long  start=1000, result=0;

    while(start<=n){
        result+=(n-start+1);
        start*=1000;
    }

    cout<<"No of commas will be:"<<result;
}
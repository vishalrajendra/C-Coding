#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,i,k,m;
    cin>>n;
    int arr[n];
    for( i=0;i<n;i++){
        cin>>arr[i];
    }

    cin>>k;

    for(i=0;i<n;i++){
        arr[(i+k)%n]=m;
    }

    cout<<m;
    
}
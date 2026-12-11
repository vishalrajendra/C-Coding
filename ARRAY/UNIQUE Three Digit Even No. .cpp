#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>st;
    int n,i,j,k;
    cin>>n;
    int arr[n];

    for( i=0;i<n;i++){
        cin>>arr[i];
    }

    int store=0;

    for( i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            for( k=j+1;j<n;j++){

            }
        }
        if(i==j || j==k||i==k){
            continue;
        }
        store=arr[i]*100+arr[j]*10+arr[k]*1;

        if(store>100&& store%2==0){
            st.push(store);
        }

    }

    for(st:a){
        cout<<a<<" ";
    }

    
}
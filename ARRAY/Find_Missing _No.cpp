#include<iostream>
using namespace std;
 int main(){
    int arr[]={1,3,2,4,5,7,6, 9};
    int  n=sizeof(arr)/sizeof(arr[0]);
    int ans, sum =0;
    for(int i=0;i<n-1;i++){
        sum+=arr[i];

        ans =n*(n+1)/2;
   }
    cout<<ans-sum;
 }
#include<bits/stdc++.h>
using namespace std;
int main(){
    int arr[6]={1,4,6,3,8,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    int last=arr[n-1]; 
    for(int i=n-2;i>=0;i--){
        arr[i+1]=arr[i];
    }
   arr[0]= last;
   for(int i=0;i<n;i++){
    cout<<arr[i]<<" ";
   }


}
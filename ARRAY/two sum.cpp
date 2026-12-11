#include<bits/stdc++.h>
using namespace std;
int main(){
int i,j;
int arr[]={1,4,5,3,7,9,6};
int n=sizeof(arr)/sizeof(arr[0]);
int t=14;
for(i=0;i<n;i++){
    for(j=i+1;j<n;j++){
        if(t-arr[i]==arr[j]){
        cout<<i<<" "<<j;
        break;
        }
        
    }
}
return {};


}



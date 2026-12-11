#include<bits/stdc++.h>
#include<vector>

using namespace std;
int Binarysearch(int arr[],int n,int target){
    int start =0, end=n-1,mid;

    while(start<=end){
        mid=(start+end)/2;

        if(arr[mid]==target)
        return mid;

        if(arr[mid]<target)
        start=mid+1;

        else if(arr[mid]>target)
        end=mid-1;

    }

    return -1;
}




int main(){
int i,n,target;
cin>>n;
int arr[n];

for(i=0;i<n;i++){
    cin>>arr[i];
}
cin>>target;
n=sizeof(arr)/sizeof(arr[0]);

cout<<Binarysearch(arr,n,target)+1;
return 0;

}
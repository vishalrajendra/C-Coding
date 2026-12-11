#include<bits/stdc++.h>
using namespace std;

vector<int>binary(int arr[],int target,int n){

    int start=0 , end=n-1 , mid,first=-1,last=-1;
    while(start<=end){
        mid=start+(end-start)/2;

        if(arr[mid]==target){
        first=mid;
        end=mid-1;
        }
        else if(arr[mid]<target){
        start=mid+1;
        }
        if(arr[mid]>target){
        end=mid-1; 
        }
    }

    start=0,end=n-1;

    while(start<=end){
        mid=start+(end-start)/2;

        if(arr[mid]==target){
        last=mid;
        start=mid+1;
        }
        else if(arr[mid]<target){
        start=mid+1;
        }
        else{
        end=mid-1; 
        }
    }
    return {first,last};
}

int main(){
int n,i,target;
cin>>n;
int arr[n];
for(i=0;i<n;i++)
cin>>arr[i];        
cin>>target;
n=sizeof(arr)/sizeof(arr[0]);
vector<int> result=binary(arr,target,n);
cout<<result[0]<<" "<<result[1]<<endl;
return 0;
}



#include<iostream>
using namespace std;
int main(){
    int nums[]={1,2,5,67,67,67};
    int n=sizeof(nums)/sizeof(nums[0]);

    int start=0,end=n-1;
  int target=67,ans=0;
    
    while(start<=end){

        int mid= start+(end-start)/2;

        if(nums[mid]==target){
            ans=mid;
            end=mid-1;
           
           

        }

        else if(nums[mid]<target){
            start=mid+1;
        }

        else{
            end=mid-1;
        }

    }
    cout<<ans;
        
}
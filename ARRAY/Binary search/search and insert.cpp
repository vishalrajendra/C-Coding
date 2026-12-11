#include<iostream>
using namespace std;
int main(){
    int nums[]={1,2,5,67,89,95};
    int n=sizeof(nums)/sizeof(nums[0]);

    int start=0,end=n-1,index=n;
  int target=67;
    
    while(start<=end){

        int mid= start+(end-start)/2;

        if(nums[mid]==target){

            index=mid;
            //return mid;
            break;
        }

        else if(nums[mid]<target){
            start=mid+1;
        }

        else{
            index=mid;
            end=mid-1;
        }

    }
    cout<<index;
        
}
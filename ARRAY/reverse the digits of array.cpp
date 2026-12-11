#include<bits/stdc++.h>
using namespace std;
int main(){
         int n;
        cin>>n;
        int nums[n],rev[n];
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        int ans;
        for(int i=0;i<n;i++){

             int temp=nums[i],r=0;
            while(temp>0){
                ans=temp%10;
                temp=temp/10;
                r=r*10+ans;
            }
              rev[i]=r;  
        }
        return rev[i];
    }
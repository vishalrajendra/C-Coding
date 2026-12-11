#include<bits/stdc++.h>

using namespace std;
int main(){
    int n;
    cout<<"Enter array size:";
    cin>>n;
    int arr[n];

     cout<<"Enter array:";

    for(int i=0;i<n;i++){

        cin>>arr[i];

    }
        int MAX_NUM=INT_MIN;
        int MIN_NUM=INT_MAX;
        int ans=0;
     for(int i=0;i<n;i++){
            MAX_NUM=max(MAX_NUM,arr[i]);
            MIN_NUM=min(MIN_NUM,arr[i]);
        }

        ans=MAX_NUM -MIN_NUM;

         cout<<ans;
}
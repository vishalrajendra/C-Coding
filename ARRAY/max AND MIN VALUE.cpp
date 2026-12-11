#include<bits/stdc++.h>
using namespace std;

int main(){
    int arr[10]={12,34,56,78,35,1,3,57,89,218};

    int ans = INT_MAX;

    // to find minimum value of array

    for(int i=0;i<10;i++){
        if(arr[i]<ans)
        ans=arr[i];
    }
    cout<<"MINIMUM VALUE IS:"<<ans<<endl;
   

// TO FIND MAXIMUM VALUE 
    ans=INT_MIN;
    for(int i=0;i<10;i++){
        if(arr[i]>ans)
        ans=arr[i];
    }
    cout<<"MAXIMUM VALUE IS:"<<ans;
    return 0;

    

}

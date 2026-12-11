//! find the occurance of elements in the array

#include <iostream>
#include <vector>
using namespace std;

int main () {
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int>ans(n,0);
    
    for(int i=0;i<n;i++){
        ans[arr[i]-2]++;
    }

    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
    return 0;
}
#include<iostream> 
#include<vector> 
#include<algorithm> 
using namespace std; int main(){
    int arr[]={12 ,34,21,34,56,43,52,67,62,35};

    int n=sizeof(arr)/sizeof(arr[0]);
    int max=0;
    for(int i=0;i<n;i++){
        if(arr[i]>max)
        max=arr[i];
    }

    vector<int>bucket[n];

    for(int i=1;i<n;i++){
      int index=(arr[i]*n)/(max+1);
      bucket[index].push_back(arr[i]);   
    }

    for(int i=0;i<n;i++){
        sort(bucket[i].begin(),bucket[i].end());
    }

    int k=0;

    for(int i=0;i<n;i++){
        for(int j=0;j<bucket[i].size();j++){
            arr[k++]=bucket[i][j];
        }
    }

    for(int i=1;i<n;i++)
    cout<<arr[i]<<">";
    return 0;  
}
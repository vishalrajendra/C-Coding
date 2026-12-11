#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={1,3,5,6,22,3,45,2,56,78,34};
    int n= sizeof(arr)/sizeof(arr[0]);
    int mx=INT_MIN;
    int smx=INT_MIN;
    int tmx=INT_MIN; 
    int fmx=INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(mx<arr[i])  
        mx=arr[i];
    }
        
 for(int i=0;i<n;i++)
            {
                if(smx<arr[i] &&  arr[i]!=mx)
                smx=arr[i];
            }
            for(int i=0;i<n;i++){
                if(tmx<arr[i]&& arr[i]!=mx && arr[i]!=smx)
                tmx=arr[i];
            }
            for(int i=0;i<n;i++){
                if(arr[i]>fmx && arr[i]!=mx && arr[i]!=smx && arr[i]!=tmx)
                fmx=arr[i];
            }
        

     
    cout<<mx<<" "<<smx<<" "<<tmx<<" "<<fmx; 
}
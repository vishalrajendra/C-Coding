#include<bits/stdc++.h>
using namespace std;
int main(){
   
    int n,d=2;
     int arr[n];
     int rot[d];
     
    for(int i=0;i<n;i++){
        cin>>arr[i];
        rot[i]=arr[i];}

        for(int i=d;i<n;i++){
            arr[i-d]=rot[i];}
            
            for(int i=0;i<n;i++){
                cout<<arr[i]<<" ";
            }
            return 0;

}
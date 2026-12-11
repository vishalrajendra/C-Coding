#include<bits/stdc++.h>
 using namespace std;
 int main(){
    int arr[]={5,9,3,7,8,6,4,3,56};
    int mx=-1;
    for(int i=0;i<9;i++){
        if(arr[i]>mx){
            mx=arr[i];
        }
    }
     int smx=-1;
     for(int i=0;i<9;i++){
        if(arr[i]>smx && arr[i]!=mx)
        smx=arr[i];
     }

     cout<<"you largest element is:"<<mx<<"\n";
     cout<<"you second largest element is:"<<smx<<"\n";


 }
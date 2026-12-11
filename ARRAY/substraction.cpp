#include<bits/stdc++.h>
 using namespace std;
 int main()
 {
    int arr[]={3,5,3,7,8,5,6,};
    int n=sizeof(arr)/sizeof(arr[0]);
    int sub=0;

    for(int i=0;i<=n;i++)
       {sub-=arr[i];} 
        cout<<sub<<endl;

 }
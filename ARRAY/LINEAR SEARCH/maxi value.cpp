#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={1,52,69,44,89,20,10,23, 65};
    int n= sizeof(arr)/sizeof(arr[0]);
    int mx=arr[0];
    for(int i=1;i<n;i++)
    {
        mx= max(mx,arr[i]);
    }
    cout<<mx;
}
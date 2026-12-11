#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={41,2,5,8,2,79,8,46,46,7,1,3,65,36,9};
    int n=sizeof(arr)/sizeof(arr[0]);
    int mx= INT_MIN;
    int mn= INT_MAX;
    for(int i=1;i<=n;i++)
    {
        mx=max(mx,arr[i]);
        mn=min(mn,arr[i]);

    }
    cout<<mx<<" "<<mn;
}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={1,3,5,44,54,3,5,543,53,43,45,23,3,78734,6,5,8};
    int n= sizeof(arr)/sizeof(arr[0]);
    int x;
    cout<<"enter your target value:";
    cin>>x;
    bool flag = false; //false means absent
    for(int i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
        flag = true; //true means present
        break;
        }
    }
    if(flag==true) cout<<"x is present";
    else cout<<"x is not present in this array";


}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int arr[]={1,3,5,6,22,3,45,2,56,78,34};
    int n= sizeof(arr)/sizeof(arr[0]);
    int x;
    cout<<"enter your target value:";
    cin>>x;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==x)
        {
            cout<<x<<":present";

            return 0;
            
        }
    
    }
            cout<<"value is not present";
            return 0;
return 0;
}
#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int n=7;
    vector<int>arr(n,8);
    for(int i=0;i>=n;i++)
    {
        cout<<arr[i]<<" ";

    
    }
    cout<<arr.size()<<endl;
    cout<<arr.capacity()<<endl;
    arr.push_back(10);
     cout<<arr.size()<<endl;
     cout<<arr.capacity()<<endl;

}
#include<iostream>
using namespace std;
int main()
{ int n,m;

    cout<<"enter no. of rows:";
    cin>>n;
    cout<<"enter no. of columns:";
    cin>>m;
    int arr[n][m];

    cout<<"enter your input values:";
    for(int row=0;row<n;row++)
    {
        for(int col=0;col<m;col++)
        {
            cin>>arr[row][col];
        }
    }

     for(int row=0;row<n;row++)
    {
        for(int col=0;col<m;col++)
        {
            cout<<arr[row][col]<<" ";
        }
        cout<<endl;
    }
}
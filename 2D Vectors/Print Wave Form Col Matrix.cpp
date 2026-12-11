//!Print Wave Form Column Wise Matrix OR Print Wave Form Matrix
#include<iostream>
using namespace std;
int main(){
    int n,m,j,i;
    cout<<"Enter Your Row And Col:";
    cin>>n>>m;

    int arr[n][m];


    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    for(j=0;j<m;j++){
        if(j%2==0){

            for(i=0;i<n;i++)
            cout<<arr[i][j]<<" ";

        }

        else
        for(i=n-1;i>=0;i--){
            cout<<arr[i][j]<<" ";
        }
    }
    cout<<endl;
}
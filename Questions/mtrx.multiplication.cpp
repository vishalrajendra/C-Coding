#include<iostream>
using namespace std;
int main()
{
    int r1 ,c1,r2,c2;
    cout<<"enter rows of first matrix:";
    cin>>r1;
    cout<<"enter columns of first matrix:";
    cin>>c1;
    cout<<"enter rows in second matrix";
    cin>>r2;
    cout<<"enter columns of second matrix:";
    cin>>c2;
    if(c1!=r2){
        cout<<"matrix multiplication is not possible";
    }
    int A[r1][c1],B[r2][c2],C[r1][c2];
    cout<<"enter your first matrix elements:";
    for(int i=1;i<=r1;i++){
        for(int j=1;j<=c1;j++){
            cin>>A[i][j];
        }
    }
     cout<<"enter your second matrix elements:";
    for(int i=1;i<=r2;i++){
        for(int j=1;j<=c2;j++){
            cin>>B[i][j];
        }
    }
    for(int i=1;i<=r1;i++){
        for(int j=1;j<=c2;j++){
            C[i][j]=0;
        }
    }
    for(int i=1;i<=r1;i++){
        for(int j=1;j<=c2;j++){
            C[i][j]+=A[i][j]*B[i][j];
        }
    }
    for(int i=1;i<=r1;i++){
        for(int j=1;j<=c2;j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }

}
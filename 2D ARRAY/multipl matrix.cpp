#include<bits/stdc++.h>
using namespace std;
int main()
{
    int r1,c1,r2,c2;
    cout<<"enter first row and column:";
    cin>>r1>>c1;
    cout<<"enter second row and column:";
    cin>>r2>>c2;
    if(c1!=r2)
    {cout<<"matrix multiplication is not possible";}
    int A[r1][c1], B[r2][c2] , C[r1][c2];
    cout<<"enter elements of first matrix:";
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            cin>>A[i][j];

        }
    }
    cout<<"enter elements of second matrix:";  
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            cin>>B[i][j];
        }
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            C[i][j]=0;
        }
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            for(int k=0;k<c1;k++){
                C[i][j]+=A[i][k]*B[j][k];
            }
        }
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            cout<<C[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;

}
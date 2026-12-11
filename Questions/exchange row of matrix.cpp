#include<bits/stdc++.h>
using namespace std;
int main(){
    int r1,c1,r2,c2;
    cout<<"enetr first row and col:";
    cin>>r1>>c1;
    cout<<"enetr second row and col:";
    cin>>r2>>c2;
    if(c1!=r2)
    {cout<<"enter valid row and column";}
    int A[r1][c1],B[r2][c2],C[r1][c2];
    cout<<"enetr your first matrix elements";
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            cin>>A[i][j];
        }
    }
    cout<<"eneter your secind matrix elements";
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            cin>>B[i][j];
        }
    }
    for(int i=0;i<c1;i++){
        for(int j=0;j<r2;j++){
            C[i][j]=0;

        }
    }
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            for( int k=0;k<r2;k++){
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
   

}
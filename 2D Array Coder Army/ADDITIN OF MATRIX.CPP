#include<bits/stdc++.h>
using namespace std;
int main()
{
    int r1 ,c1,r2,c2;
    cout<<"enter no. of elements first row:";
    cin>>r1;
     cout<<"enter no. of elements first column:";
     cin>>c1;
      cout<<"enter no. of elements second row:";
      cin>>r2;
       cout<<"enter no. of elements second column:";
       cin>>c2;
       if(c1!=r2){
        cout<<"enter valid no. of rows and column";
       }
       int A[r1][c1],B[r2][c2],C[r1][c2];

       cout<<"enter elements of first matrix:";
       for(int i=1;i<=r1;i++){
        for(int j=1;j<=c1;j++){
            cin>>A[i][j];
          }
        }
         cout<<"enter elements of second matrix:";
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
            C[i][j]=A[i][j]+B[i][j];
          }
        }
        for(int i=1;i<=r1;i++){
        for(int j=1;j<=c2;j++){
            cout<<C[i][j]<<" ";
          }
          cout<<endl;
        }
        return 0;
    
}
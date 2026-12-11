#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n,m;
    cout<<"enter row and col:"; 
    cin>>n>>m;
    vector<vector<int> >Matrix(n,vector<int> (m,1));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>Matrix[i][j];
        }

    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)
            cout<<Matrix[i][j]<<" ";
            cout<<endl;
        

    }
    
    
    

}
#include<iostream>
using namespace std;
int main(){
    int i,n,j;
    cin>>n;
for(j=0;j<=n;j++){

    for(i=2;i<j;i++)

        if(j%i==0){
            break;
        }
        
        if(j==i){
            cout<<j<<" ";
        }
    
}
return 0;
    
}
    
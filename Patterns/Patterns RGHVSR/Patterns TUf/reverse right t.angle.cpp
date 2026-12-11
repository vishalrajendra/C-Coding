#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter no.of rows and columns:";
    cin>>n;
    for(int i=1;i<=n;i++){
        /*for printing number pattern*/
        for(int j=n;j>=i;j--){
            cout<<j<<" ";
        }
        cout<<endl;
        
    }
   
/*for printimg star patterns */
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            cout<<"* ";
        }
        cout<<endl;
        
    }
    return 0;
    
}
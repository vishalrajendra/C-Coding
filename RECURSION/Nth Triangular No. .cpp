#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cout<<"enter no. to check traingulkar no.:";
    cin>>n;

    int sum=0;

    for(int i=0;i<n;i++){
        sum+=i;

        if(sum==n){
            cout<<"true"<<endl;
        }
    }

    cout<<sum<<endl;

    
}
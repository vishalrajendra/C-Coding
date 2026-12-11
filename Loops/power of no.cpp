#include<iostream>
using namespace std;
int power(int a,int b){
    int ans=1,i;
    for( i=1;i<=b;i++){
        ans*=a;
    }
return ans;
}

int main(){
    int x,y;
    cin>>x>>y;
    cout<<power(x,y);
    return 0;
}
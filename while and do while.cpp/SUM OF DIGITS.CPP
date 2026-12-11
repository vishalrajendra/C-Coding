#include<iostream>
using namespace std;
    int addsum(int num){
        int ans=1, rem;
        while(num>0){
            rem=num%10;
            num=num/10;
            ans+=rem;
        }
        return ans;
}
int main(){
    int n;
    cout<<"enter your no.:";
    cin>>n;
    cout<<addsum(n);
}
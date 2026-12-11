#include<iostream>
using namespace std;
int isprime(int n){
    if(n<2)
    return false;
    for(int i=2;i<n;i++){
    if(n%i==0)
    return 0;
    }
    return 1;
}
int main(){
    int m;
    cout<<"enter m:";
    cin>>m;
    cout<<isprime(m);

}
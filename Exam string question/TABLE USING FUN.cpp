 #include <iostream>
using namespace std;

int table(int n){
    for(int i=1;i<=10;i++){
       cout<<n<<"*"<<i<<"="<<n*i<<endl; 
    }
}
int main(){
    int a;
    cout<<"enter your no.:";
    cin>>a;
    table(a);
    return 0;
}
#include<iostream>
using namespace std;

int i=1;

void ToH(int n,char s,char m,char d){
    if(n==1){
        cout<<"S-->"<<endl;
    }

    else{
        ToH(n-1,s,d,m);
        cout<<i++<<": "<<s<<"-->"<<endl;
        ToH(n-1,m,s,d);
    }
}
int main(){

    int n;
    cin>>n;
    char s='S';
    char m='M';
    char d='D';
    ToH(n,s,m,d);
    return 0;


}
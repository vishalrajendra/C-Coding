#include<iostream>
using namespace std;
int main(){
    string s;
    cout<<"enter your string :";
    cin>>s;
    for(char c:s)
    cout<<s<<"="<<int(c)<<endl;

}
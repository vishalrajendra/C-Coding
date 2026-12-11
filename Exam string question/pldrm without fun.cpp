#include<iostream>
using namespace std;
int main(){
    string s;
    cout<<"enter your string:";
    getline(cin,s);
    int start=0,end=s.size()-1;
    while(start<end){
        if(s[start]!=s[end]){
            cout<<"not palindrome";
            return 0;
        }
        
else{
    cout<<"palindrome";
    return 0;
}
    }
    return 0;
}
#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
    string s;
    cout<<"enter your string:";
    getline(cin,s);
    int start=0,end=s.size()-1;

    while(start<end){
        if(s[start]!=s[end]){
            cout<<"not a pallindrome";
            return 0;
        }
      {start++;end--;}
    }
    cout<<"pallindrome";

}
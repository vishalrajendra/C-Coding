#include<iostream>
#include<string>
using namespace std;
int main(){
    string s1;
    cout<<"enter your string:";
    getline(cin,s1);
    int start=0 ,end=s1.length()-1;
    while(start<end){
        if(s1[start]!=s1[end]){
            cout<<"not a palindromic string";
            return 0;
        }
        if(s1.length()%2==0){
            cout<<"palindrome";
            return 0;
        }
        else{
            cout<<"not palindrome";
            return 0;
        }

    }
  return 0;
}
 
#include<iostream>
#include<cstring>
using namespace std;
int main(){
    char original[500],reverse[500];
    cout<<"enter your first string:";
    cin>>original;
    strcpy(reverse,original);
    strrev(reverse);
    if(strcmp(original,reverse)==0){
        cout<<"palindrome string";
    }
else
    cout<<"not palindrome";
return 0;
}
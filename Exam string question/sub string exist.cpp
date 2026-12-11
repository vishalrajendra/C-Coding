#include<iostream>
#include<string>
using namespace std;

int main(){
     string s,sub,s2;
     cout<<"enter parent string :";
     getline(cin,s);
     cout<<"enter sub-string: ";
     cin>>sub;
     if(s.find(sub)!='\0'){
     cout<<"sub string exist";
     }
     else{
        cout<<"substring not found";
     }
     return 0;

}     
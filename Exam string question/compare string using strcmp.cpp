#include<iostream>
#include<cstring>
using namespace std;

int main(){
char s1[100],s2[100];
cout<<"enter your first string: ";
cin>>s1;
cout<<"enter your second string: ";
cin>>s2;
int compare=strcmp(s1,s2);
if(compare==0){
   cout<<"both strings are equal";
}
if(compare>0){
   cout<<"first string is greater than second";
}
else{
   cout<<"second string is greater than first";
}
   
return 0;
}
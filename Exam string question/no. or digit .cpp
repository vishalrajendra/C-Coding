#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cout<<"enter your string:";
    getline(cin,s);
   bool hasdigit=false;
   bool hasalpha=false;

   for(int i=0;i<s.length();i++){
    if(s[i]>='0'&& s[i]<='9')
    hasdigit=true;
           
    else if((s[i]>='a'&& s[i]<='z')||(s[i]>='A'&& s[i]<='Z'))
    hasalpha = true;

    
   }
   if(hasdigit==true && hasalpha==true)
   cout<<"yes";
   else
   cout<<"no";

return 0;

}
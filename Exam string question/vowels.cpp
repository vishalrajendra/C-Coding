#include<iostream>
using namespace std;
int main(){
    char s[100];
   int vowels=0 , consonants=0;
   cout<<"enter your string :";
cin.getline(s,100);

   for(int i=0;s[i]!='\0';i++){

    char ch=tolower(s[i]);

    if(ch>='a'&&ch<='z'){

        if(ch=='a'||ch=='e'||ch=='e'||ch=='o'||ch=='u')

        vowels++;
        else consonants++;
        }
    }
    cout<<"vowels:"<<vowels;
    cout<<"consonants:"<<consonants;
    return 0;
}


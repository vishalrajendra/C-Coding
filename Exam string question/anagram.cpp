 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
    string s1,s2;
    cout<<"enter your first string:";
    getline(cin,s1);
    cout<<"enter your second string:";
    getline(cin,s2);
    if(s1.length()!=s2.length()){
      cout<<"not anagram";
    }
    sort(s1.begin(),s1.end());
    sort(s2.begin(),s2.end());
    if(s1==s2){
      cout<<"anagram";
    }
    else{
      cout<<"not anagram";
    }
    return 0;

 }
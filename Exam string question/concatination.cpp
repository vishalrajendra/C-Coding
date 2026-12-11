#include<bits/stdc++.h>
#include<string>
using namespace std;
int main(){
    string s1,s2,s3;
     getline(cin,s1);
     getline(cin,s2);
     s3=s1+s2;
    cout<<s1+" "+s2<<endl;
    cout<<s3.length()<<endl;
    cout<<s3.size()<<endl;
    cout<<(s1<=s2)<<endl;
}

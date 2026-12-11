//1. Given two string s s1 and s2 having length N and M print the count of characters from s1 which also present s2.

#include<bits/stdc++.h>
using namespace std;
int main(){

    set<char>s1;
    set<char>s2;
    set<char>s3;
    int n;
    char x;
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>x;
        s1.insert(x);
    }

    for(int j=1;j<=n;j++){
        cin>>x;
        s2.insert(x);
    }
    
    int c=0;
    
    for(int v:s1){
        
        if(s2.find(v)!=s2.end()){
            
            s3.insert(v);
          
            
            c++;
            
        }
    }

    
 //cout<<c;

    

 cout<<s3.size();
 cout<<c;
    


} 
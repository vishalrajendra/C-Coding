
#include<bits/stdc++.h>
using namespace std;
int main(){

    set<char>s1;
    set<char>s2;
    set<char>s3;
    int n,x;
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>x;
        s1.insert(x);
    }

    for(int j=1;j<=n;j++){
        cin>>x;
        s2.insert(x);
    }
    
    for(int v:s1){
        
        if(s2.find(v)==s2.end()){

        s3.insert(v);


    }

  
  }
  for(int w:s3){
    cout<<w;

    
  }

}  



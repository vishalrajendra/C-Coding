#include<bits/stdc++.h>
using namespace std;
int main(){
    string s[4]={{"A"},{"B"},{"C"},{"D"}};

    map<string,int,greater<string>>m;
    for(auto i:s){
        m[i]=m[i]+1;
    }

    for(auto ele:m){
     cout<<ele.first<<" ";
    }
}

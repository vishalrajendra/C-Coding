#include<bits/stdc++.h>
using namespace std;
int main(){

    set<int>s1;
    set<int>s2;
    set<int>s3;
    int n,x;
    cin>>n;

    for(int i=0;i<n;i++){
        cin>>x;
        s1.insert(x);
    }

    for(int j=0;j<n;j++){
        cin>>x;
        s2.insert(x);
    }

set_difference(s1.begin(),s1.end(),s2.begin(),s2.end(), inserter(s3,s3.begin())); 

for(int v:s3)
cout<<v;


}    
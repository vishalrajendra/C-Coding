#include<bits/stdc++.h>
using namespace std;
int main(){

    set<int>s1;
    set<int>s2;
    set<int>s3;
    set<int>s4;
    int n,x,m;
    int P,Q;
    cin>>n;
    cin>>m;

    for(int i=0;i<n;i++){
        cin>>x;
        s1.insert(x);
    }

    for(int j=0;j<m;j++){
        cin>>x;
        s2.insert(x);
    }

 set_difference(s1.begin(),s1.end(),s2.begin(),s2.end(), inserter(s3,s3.begin())); 

for(int P:s3)
P=s3.size();

set_difference(s2.begin(),s2.end(),s1.begin(),s1.end(), inserter(s4,s4.begin()));
for(int Q:s4)
Q=s4.size();

cout<<P*Q;






}    
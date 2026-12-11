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

//    int c=0;

//    for(int v:s1){
//     c=s2.count(v);
//     if(c==1)
//     s3.insert(v);
//    }
// //    cout<<s3.size();
//    for(int w:s3)
//    cout<<w<<" ";

//set_intersection(s1.begin(),s1.end(),s2.begin(),s2.end(), inserter(s3,s3.begin()));
set_union(s1.begin(),s1.end(),s2.begin(),s2.end(), inserter(s3,s3.begin()));
for(int u:s3)
cout<<u;
}




   

//wap input two sets create new se all the element that are present in s1 not in set s2

   

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[5]={1,3,9,8,10};
    map<int,int>m;
    for(int i:a){
        m[i]=m[i]+1;
    }

    for(auto ele:m){
     cout<<ele.first<<" "<<ele.first*ele.first<<endl;
    }
}
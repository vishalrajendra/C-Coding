//1.
// to calculate the frequency of element in arary

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[5]={1,2,2,5,6};
    map<int,int>m;
    for(int i:a){
        m[i]=m[i]+1;
    }

    for(auto ele:m){
        cout<<ele.first<<" "<<ele.second<<endl;
    }
}
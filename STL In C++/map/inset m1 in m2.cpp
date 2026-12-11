#include<bits/stdc++.h>
using namespace std;
int main(){
    unordered_map<int,int>m;
    int a2[15] ={1,4,7,3,2,3,4,5,4,2,4,3,6,9,10};
    unordered_map<int,int>m2;
    int a[17] ={1,2,3,1,2,3,2,5,2,2,1,3,6,9,10,2,3};
    for(auto i:a){
        m[i]++;
    }

    for(auto i:a2){
        m2[i]++;
    }

    m2.insert(m.begin(),m.end());

    for(auto ele:m2){
        cout<<ele.first<<"=>"<<ele.second<<endl;
    }
}    
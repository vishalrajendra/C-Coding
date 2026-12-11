// Q. for above array print all the unique elements

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[9]={1,3,5,3,7,8,3,4,2};
    unordered_map<int,int>m;
    for(int i:a){
        m[i]++;
    }

    for(auto ele:m){
        if(ele.second==1)
        cout<<ele.first<<" ";

    }
    return 0;

}
#include<bits/stdc++.h>
using namespace std;
int main(){
   int a[15] ={1,2,3,1,2,3,4,5,7,2,1,3,6,9,10};
    unordered_map<int,int>m;
    for(auto i:a){
        m[i]++;
    }
   int count=0,nc=0;
    for(auto ele:m){
        if(ele.second==1) 
        
        count=count+ele.first;

        else{
            nc+=ele.first;
        }

    }
    cout<<count<<endl;
    cout<<nc<<endl;
    return 0;

}
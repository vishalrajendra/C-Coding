//Q. wap TO PRINT THE GIVEN ARRAY IN DECREASING ORDER

#include<bits/stdc++.h>
using namespace std;
int main(){
    int a[6]={1,2,3,4,5,6};
    map<int,int,greater<int>>m;
    for(int i:a){
        m[i]=m[i]+1;
    }

    for(auto ele:m){
     cout<<ele.first<<" "<<ele.second<<endl;
    }
}


//Q. Print all the elements who frequency is twice or once


#include<bits/stdc++.h>
using namespace std;
int main(){
int a[11]={10,2,3,4,2,5,6,4,2,3,6};
map<int,int>m;

    for(int i:a){
        m[i]=m[i]+1;

     }

    for(auto ele:m){
    
    if(ele.second==2|| ele.second==1 ){
        cout<<ele.first<<endl;
    }
    
}

    
}



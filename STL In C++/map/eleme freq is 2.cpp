// Q. for the array count the element who frequency is 2



#include<bits/stdc++.h>
using namespace std;
int main(){
int a[11]={10,2,3,4,2,5,6,4,2,3,6};
map<int,int>m;
int c=0;

    for(int i:a){
        m[i]=m[i]+1;

    }

    for(auto ele:m){
    
     
     if(ele.second==2){
        cout<<ele.first<<endl;
        c++;
     }
    
    }
    cout<<"count of element is:"<<c;

    
}


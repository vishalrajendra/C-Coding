// use print the m1 big if the highest frequencynm1 is greayer than m2;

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
  int max=0;
    for(auto ele:m){
        if(ele.second>max)
         max=ele.second;

    }

    int max2=0;

    for(auto ele:m2){
        if(max2>ele.second)
        max2=ele.second;
    }

    if(max>max2){
        cout<<"array 1 has large no. of freq.:"<<max<<endl;
    }

    else 
    cout<<"array 2 has large no. of freq.:"<<max2;

   




   

}
#include<bits/stdc++.h>
using namespace std;
int main(){

    set<int>s1;
    set<int>s2;
    set<int>s3;
    int n,x;
    cin>>n;

    for(int i=1;i<=n;i++){
        cin>>x;
        s1.insert(x);
    }

    for(int j=1;j<=n;j++){
        cin>>x;
        s2.insert(x);
    }
    
    for(int v:s1){
        //int c=s2.count(v);

        if(s2.find(v)==s2.end()){

        s3.insert(v);


    }

  
  }
  for(int w:s3){
    cout<<w;

    
  }

}  


//1. Given two string s s1 and s2 having length N and M print the count of characters from s1 which also present s2.

// 2. Given an aaray of positive integers and another no. k. determine wheather or not there exists two elements in array
//whose sum is exactly k

// 3. Given an unsorted integrs araay nums retuns the smallest positive integer that is not present in nums.
#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>v={4,6,8,34,89};

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

    cout<<endl;

    for(auto m:v){
        cout<<m<<" ";
    }
}    
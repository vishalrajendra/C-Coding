#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int>v={1,5,6,3,4,98,76};

    sort(v.begin(),v.end());

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    //reverse sort

    sort(v.rbegin(),v.rend());
    
    for(int i=0;i<v.size();i++){
        cout<<v[i]<< "  ";
    }

}
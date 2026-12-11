#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;
int main(){
    vector<int>v={1,2,3,4,5,6,7,89,99,111};

    sort(v.begin(),v.end());

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    cout<<binary_search(v.begin(),v.end(),54)<<endl;
    cout<<binary_search(v.begin(),v.end(),4)<<endl;

    //to find index of element
    cout<<find(v.begin(),v.end(),6)-v.begin()<<endl;


}    
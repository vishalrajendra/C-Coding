#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>v={4,6,8,34,89};

    for(int i=0;i<v.size();i++)
    cout<<v[i]<<" ";
    v.erase(v.begin()+2);

    cout<<endl;

    for(int i=0;i<v.size();i++)
    cout<<v[i]<<" ";

    v.clear();

    cout<<v.size()<<":size"<<endl;
    cout<<v.capacity()<<":capacity"<<endl;
    
}
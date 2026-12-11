#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>n;

    cout<<"size of vector:"<<n.size()<<endl;
    cout<<"size of capacity:"<<n.capacity()<<endl;
    n.push_back(5);
    n.push_back(3);
    n.push_back(9);
    n.push_back(6);
    n.pop_back();

    cout<<"size of vector:"<<n.size()<<endl;
    cout<<"size of capacity:"<<n.capacity()<<endl;

    n.erase(n.begin()+1);
    cout<<"size of vector:"<<n.size()<<endl;
    cout<<"size of capacity:"<<n.capacity()<<endl;
    



}
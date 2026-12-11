#include<bits/stdc++.h>
using namespace std;
int main(){
    // pair<string,int>p;
    // p=make_pair("Vishal",2004);
    // cout<<p.first<<" "<<p.second;


    pair<pair<string,int>,int>p;

    p.first="Vishal";
    p.second.first=22;
    p.second.second=98;

    p = make_pair("Vishal",make_pair(25,80));

    cout<<p.first<<" "<<p.second.first<<" "<<p.second.second<<endl;




}  
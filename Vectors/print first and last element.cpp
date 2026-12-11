#include<iostream>
#include<vector>
using namespace std;
int main(){

    vector<int>v={4,6,8,34,89};

   
    cout<<v[0]<<" "<<endl; //to print first element
    cout<<v.front()<<endl;
    
 //to print last element
    cout<<v[v.size()-1]<<endl;
    cout<<v.back()<<endl;

    
    
}
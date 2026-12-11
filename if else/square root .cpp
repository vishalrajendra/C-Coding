#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int num,root ;
    cout<<"enter your no.:";
    cin>>num;
    if(num<0){
        return 0;
    }
    else
     root=sqrt(num);
    cout<<"Square root of no. is:"<<root;
}
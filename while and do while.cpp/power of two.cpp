#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter your no,:";
    cin>>num;
     if(num<1){
        cout<<"Not  power of two:";
        return 0;   
    }
    while(num!=1){
        if(num%2==1){
            cout<<"Not power of two";
            return 0;
        }
         num=num/2;
    }
     cout<<"No.is power of two";
    return 0; 
} 
#include<iostream>
using namespace std;
int leapyear(int n){
    if(n%4==0)
    return (1);
    else if(n%400==0&&n%100!=0)
    return (1);
    else
    return 0;
}
int main(){
    int year;
    cout<<"enter your year:";
    cin>>year;
    cout<<leapyear(year);
}
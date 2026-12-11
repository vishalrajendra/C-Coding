#include<iostream>
using namespace std;
int main()
{ //we cannot use int and float because they are valid for on integers and till one decimal place
    double percentage;
    cout<<"enter the percentage you got =";
    cin>>percentage;
    if(percentage>33)
    {
        cout<<"pass";
    }
    else{
        cout<<"not pass";
    }
}
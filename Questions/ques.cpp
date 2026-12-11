#include<iostream>
using namespace std;
int main()
{
    int_least16_t min;
    cout<<"eneter your time in mins:";
    cin>>min;
    cout<<min/60<<" "<<"hours:";
    cout<<min%60<<" "<<"min";
}
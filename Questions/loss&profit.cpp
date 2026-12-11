#include<iostream>
using namespace std;
int main()
{
    int cp,sp;
    cout<<"enter your cost price:";
    cin>>cp;
    cout<<"enter your selling price:";
    cin>>sp;
    if(sp>cp){
        cout<<"profit:";
        cout<<(sp-cp);
    }
    else if(cp>sp)
    {
        cout<<"loss:";
        cout<<(cp-sp);
    }
    else if(cp==sp)
    {
        cout<<"no profit no loss";
    }
    cout<<endl;

}
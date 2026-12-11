#include<iostream>
using namespace std;
int main(){
    int a,b,x,y;
    cout<<"enter a:";
    cin>>a;
    cout<<"enter b:";
    cin>>b;
    cout<<"enter x:";
    cin>>x;
    cout<<"enter y:";
    cin>>y;

    for(int i=a;i<=b;i++)
    {
        if(i%x==0 && i%y==0){
            cout<<i<<" ";
        }
        else{
           cout<<"";
        }
    }
   
}
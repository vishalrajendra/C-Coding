#include<iostream>
using namespace std;
int main()
{
    int arr[10]={0,1,1,2,3,4,4,5,4,5};
    int *ptr=arr;
    // cout<<(ptr)<<endl;
    // cout<<(ptr+1)<<endl;
    // cout<<(ptr+2)<<endl;
    // cout<<(ptr+3)<<endl;
    // cout<<(ptr+4)<<endl;
    // cout<<(ptr+5)<<endl;
    // cout<<(ptr+6)<<endl;
    // cout<<(ptr+7)<<endl;
    // cout<<(ptr+8)<<endl;
    // cout<<(ptr+9)<<endl;

    for(int i=0;i<10;i++){
        cout<<*(ptr+i)<<endl;
        cout<<(ptr+i)<<endl;
    }
    

}
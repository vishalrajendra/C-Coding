#include<iostream>
using namespace std;
int sum(int num){
    if(num==0) 
    return 0;
    return num%10+sum(num/10);
}

int mult(int mun){
    if(mun==0)
    return 1;
    return mun%10*mult(mun/10);
}

int main(){
    int m;
    cout<<"enter your no.";
    cin>>m;
    cout<<"sum no. is:"<<sum(m)<<endl;
    cout<<"product of no. is:"<<mult(m)<<endl;
    return 0;

}
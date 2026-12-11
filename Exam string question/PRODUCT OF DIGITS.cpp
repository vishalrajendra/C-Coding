#include<iostream>
using namespace std;
int product(int n){
     int rem, mul=1;
    while(n>0){
        rem=n%10;
        n=n/10;
        mul=mul*rem;
    }
    return (mul);
}
int sum(int n){
     int rem, sum=0;
    while(n>0){
        rem=n%10;
        n=n/10;
        sum=sum+rem;
    }
    return (sum);
}
int main(){
    int num;
    cin>>num;
    cout<<"product:"<<product(num)<<endl;
    cout<<"sum:"<<sum(num)<<endl;
    return 0;
}
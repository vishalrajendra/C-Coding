#include<iostream>
#include<cmath>
using namespace std;
int countdigit(int n){
    int count =0;
    while(n>0){
        count++;
        n=n/10;
    }
    return count ;
    
}

int Armstrong(int num,int digit ){
    int n=num, ans=0 ,rem;
    while(n>0){
        rem=n%10;
        n=n/10;
        ans=ans + pow(rem,digit);
    }
    if(ans==num)
    return 1;
    else 
    return 0;
}
int main(){
    int num;
    cin>>num;
    int digit=countdigit(num);
    cout<<Armstrong(num,digit)<<endl;

}  
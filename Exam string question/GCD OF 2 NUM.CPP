#include<iostream> 
using namespace std;

int gcd(int a,int b){
    if(b==0)
        return a;
        return gcd(b, a % b);
}


/*table of num*/

int table(int n){
    for(int i=1;i<=10;i++)
    cout<<n*i<<endl;
}


int power(int a,int b){
    int multiply=1;
    for(int i=1;i<=b;i++){
        multiply=multiply*a;
    }
    return(multiply);
}



    int main() {
        int n1,n2;
        cout<<" enter your no.:";
        cin>>n1>>n2;
        cout<<"power is:"<<power(n1,n2)<<endl<<" ";
        cout<<"your gdc is:"<<gcd(n1,n2)<<endl<<" ";
        table(n1);
        return 0;
    }

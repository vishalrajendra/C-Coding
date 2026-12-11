//Q.given a arry with integer print the product of count of unique and non unique element
#include<bits/stdc++.h>
using namespace std;
int main(){
int a[11]={10,2,3,4,2,5,6,4,2,3,6};
map<int,int>m;


    for(int i:a){
        m[i]=m[i]+1;
    }
    int c=0;
    int n=0;

    for(auto ele:m){
        if(ele.second==1){
        c++;
        }

        else{
            n++;
        }

    }
    cout<<"unique elements are:"<<c<<endl;
    cout<<"non-unique elements are:"<<n<<endl;
    cout<<"multiplication of unique and non unique:"<<c*n;

   
}

#include<bits/stdc++.h>
using namespace std;
vector<int>dat(11,0);
int fibb(int num){
if(num==0)
return 0;
if(num==1)
return 1;

if(dat[num]==0)
dat[num]= fibb(num-1)+fibb(num-2);

return dat[num];

}
int main(){
    int m;
    cout<<"enter your no.:";
    cin>>m;
    for(int i=0;i<=m;i++){
    cout<<i<<":"<<fibb(i)<<" "<<endl;
    }
    return 0;

}



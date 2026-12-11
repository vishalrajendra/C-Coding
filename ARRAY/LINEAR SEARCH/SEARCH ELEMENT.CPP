#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,index=0,item;
    cin>>n;
   
    int arr[n];

    for(int i=0;i<n;i++){
        cin>>arr[i];

    }

  cin>>item;

for(int i=0;i<n;i++){
    if(arr[i]==item){
        index=i;
        i++;
    }
}
if(index==0)
cout<<"item not found";

else
cout<<"item found at index"<<" "<<index+1;


return 0;

}
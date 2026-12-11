#include<iostream>
using namespace std;
 int main(){
int arr[]={1,4,6,8,45,97,23,59};
int x;
cin>>x;
int found=0;
for(int i=0;i<8;i++){
    
    if(arr[i]==x){
       arr[i]=found;
        cout<<"Element found at index"<<" "<<found;
        return 0;
        
    } 
}
cout<<"Element not found";
return 0;

}

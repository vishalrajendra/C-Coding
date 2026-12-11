#include <iostream>
using namespace std;

int main () {
    int arr[]={1,2,4,2,3,1,5,6,2};
    int k=2.5;
    cout<<k<<endl;
    int n=9;
    int count=0,candidate;

    for(int i=0;i<9;i++){
        if(count==0){
            count=1;
            candidate=arr[i];
        }
        
        else if(arr[i]==candidate)
        count++;
        
        else count--;
        
    }

    count=0;
    for(int i=0;i<9;i++){
        if(arr[i]==candidate)
        count++;
    }

    if(count>n/2)
    cout<<candidate;

    else cout<<-1;
return 0;
}
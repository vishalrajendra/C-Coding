#include<bits/stdc++.h>
using namespace std;
int main(){
  int hashTable[10];
  for(int i=0;i<10;i++)
    hashTable[i]=-1;
  
  
  int key[]={25,45,65,97,83};

  for(int k:key){
    int index=k%10;

    while(hashTable[index]!=-1){
        index=(index+1)%10;
    }

    hashTable[index]=k;


  }
  for(int i=0;i<10;i++)

  cout<<i<<" :"<<hashTable[i]<<endl;
 return 0;
}

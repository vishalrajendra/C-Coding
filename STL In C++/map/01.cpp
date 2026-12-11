#include <bits/stdc++.h>
using namespace std;

int main() {
  map<int,string,greater<int>> m={{7,"hello"},{1,"hello"},{11,"you"}};
  
  //1.to insert
  
  //m.insert(make_pair(7,"namaste")); 
  //m[9]="uk";
  //m.insert((10,"Namaskaram"));
  
  
  //2. to earse
  //m.erase(11); //to erase the key
  
  
  //3. to update the values
  //m[7]="abj"; //value get update
  
  //4.
  
  
  
  for(auto r:m){
    cout<<r.first<<" "; // for key 
    cout<<r.second; //for value
    cout<<endl;
    
  }

}

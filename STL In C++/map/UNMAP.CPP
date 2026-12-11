#include<bits/stdc++.h>
using namespace std;
int main(){
    unordered_map<string,int>m={{"A",23},{"M",56},{"Y",89},{"K",76},{"G",87}};
     m.erase("M");//to clear
     m={{"F",23},{"G",56},{"H",89},{"I",76},{"K",87}};
    for(auto ele:m){
        cout<<ele.first<<" "<<ele.second<<endl;
    }
   
}


#include <bits/stdc++.h>
using namespace std;

int main () {

    string order,s;

    cout<<"enter order:"<<endl;
    getline(cin,order);
    cout<<"enter s:"<<endl;
    getline(cin,s);  

    vector<char>store_ch;
    vector<char>visited(s.size(),0);

    for(int i=0;i<order.size();i++){

        for(int j=0;j<s.size();j++){

            if(order[i]==s[j] && visited[j]==0){
                store_ch.push_back(s[j]);
                visited[j]=1;
            }
        
        }
        

    }
    for(int i=0;i<s.size();i++){
            if(visited[i]==0){
                store_ch.push_back(s[i]);
            }
        
        

    }

    for(int i=0;i<store_ch.size();i++){
        cout<<store_ch[i]<<" ";
    }

    

    
return 0;
}
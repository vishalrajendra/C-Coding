//Ques. A person wants to name his new born daughter and and son.He has got wholed of list of naames according to his belief sysytem.He wants to name his daughter by the name that appears least in his list of names and he wants to name his son by the name that appears most in the list.
//In case of a tie he will pic the lexicographically smalller name.Help that person find suitable names for his daughter and son.
// Test case: .
//Ans 1 Eagle,Ans 2.Jackel

#include<bits/stdc++.h>
using namespace std;
int main(){
    //"Jackel":1 ,"Tiger":2 ,"Jackel":3, "Fox ":,"Lion", "Eagle", "Lion"

    map<string,int> m={"Jackel","Tiger","Jackel","Fox","Lion","Eagle","Lion"};
    for(int i:m){
        m[i]++;
    }
    char daughter ,son;
    for(auto ele:m){
        if(ele.second==1){
            daughter=ele.second;
       
        }

        else if(ele.second!=1){
            son=ele.second;
            
        }

        else{

        }

    }
     cout<<"daughter name is:"<<daughter<<endl;
     cout<<"name boy baby is"<<son<<endl;
    return 0;

}
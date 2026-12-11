#include<iostream>
using namespace std;
int main(){
    int age;
    char ms,gender;
    
    
    cin>>ms;
    
    cin>>age;
    
    cin>>gender;
    {
        if(ms=='m'){
        cout<<"insured";
        return 0;
    }
   else if(age>=30 && ms=='u' && gender=='m'){
        cout<<"insured";
        return 0;
    }
    else if(age>=25 && ms=='u'&& gender=='f'){
        cout<<"insured";
        return 0;
    }
    else
    cout<<"not insured";
    return 0;
}

}
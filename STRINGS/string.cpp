 #include <string>
 #include<iostream>
using namespace std;
 int main()
{
    string s={"hello"};
    string s1{"hello"};
    string s2{s1};
    string s3={s1,2};
    string s4={"welcome",3};
    string s5(4,'a');
    cout<<s5;

}
 

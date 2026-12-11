//reverse a given string
#include<bits/stdc++.h>
using namespace std;
int main()
{
    string str="speak in malayalam";
    //string str="MALAYALAM is spoken in kerela";

    reverse(str.begin(),str.end());
    cout<<str<<endl;
    return 0;

}
#include<bits/stdc++.h>
using namespace std;
class hello
{
    public:
    int a;
    int b;
    void swap()
    {
        int t;
        t=a;
        a=b;
        b=t;
        cout<<a<<b<<endl;
    }
}; 
int main()
{
    hello s;
    int a,b;
    cin>>s.a;
    cin>>s.b;
    s.swap();
}


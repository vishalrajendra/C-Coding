#include<bits/stdc++.h>
using namespace std;
class collage
{
public:
int a;
int b;
int add(int a,int b)

{
    int c;
    c=a+b;
    return(c);
}
int sub(int a,int b)
{
    int e;
    e=a-b;
    return(e);
}

};
int main()
{
    collage s;
    int a,b;
    cin>>s.a;
    cin>>s.b;
    int x=s.add(a,b);
    cout<<x<<endl;
    int y=s.sub(a,b);
    cout<<y;


}
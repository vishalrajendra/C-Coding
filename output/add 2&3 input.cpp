#include<bits/stdc++.h>
using namespace std;
class collage
{ public:
    int a;
    int b;
    int c;
    int add(int a,int b,int c)
      {   int d;
    d=a+b+c;
    return(d);
}
int add(int a,int b)
{
    int e;
    e=a+b;
    return(e);
}


};

int main()
{
   collage r;
   int a,b,c;
   cin>>a>>b>>c;
  int x=r.add(a,b);
  cout<<x<<endl;
  int y=r.add(a,b,c);
  cout<<y;


}

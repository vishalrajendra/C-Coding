#include<bits/stdc++.h>
using namespace std;
int main()
{
    int row,col,n;
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n-row;col++)
        cout<<"  ";
        for(char name='A'; name<='A'+row-1;name++)
        cout<<name<<" ";
        cout<<endl;
    }
}

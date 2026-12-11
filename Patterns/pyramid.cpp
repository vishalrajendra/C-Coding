 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
    int col,row,n;
    cin>>n;
    for(row=1;row<=n;row++)
    {
        for(col=1;col<=n-row;col++)
        cout<<" ";
        for(col=1;col<=row;col++)
        cout<<"*"<<" ";
        cout<<endl;

    }
 }
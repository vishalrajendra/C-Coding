 #include<iostream>
 using namespace std;
 int main()
 { int n,m;
    cin>>n; cin>>m;
    for(int row=1;row<=n;row++)
    {
        for(int col=1;col<=(m-row);col++)
       { cout<<" ";}
       for(int col=1;col<=(2*row-1);col++)
       {cout<<"*";}
       cout<<endl;
            
    }

 }
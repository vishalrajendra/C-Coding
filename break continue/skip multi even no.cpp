 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
    int a,b,n;
    cout<<"enter your first no.:";
    cin>>a;
    cout<<"enter your second no.:";
    cin>>b;
    for(n=a;n<=b;n++)
    
        if(n%2==0)
        {
           continue;
        }
        else
        cout<<n<<" ";
 }    
      
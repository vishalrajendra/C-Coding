 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
    int n;
    cout<<"Enter Your Percentage:";
    cin>>n;
    {
        if(n>=90)
        {cout<<"A+";}
    
        else if(n>80)
        {cout<<"A";}

        else if(n>70)
        {cout<<"B+";}

        else if(n>60)
        {cout<<"B";}

        else if(n>50)
        {cout<<"C";}

        else
        cout<<"F";
    
        
    }
 }
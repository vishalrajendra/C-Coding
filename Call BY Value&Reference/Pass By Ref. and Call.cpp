 #include<iostream>
 using namespace std;
 void Swap(int &a,int &b)
 {
    int c;
    c=a;
    a=b;
    b=c;
 }

 
 int main()
{
    
    int a,b;
    cin>>a>>b;
    Swap(a,b);
    cout<<a<<" "<<b<<endl;
 

    
     /*float f1,f2;
     f1=9.89, f2=6.66;
     Swap(f1,f2);
     cout<<f1<<endl<<f2<<endl;*/

    
 }
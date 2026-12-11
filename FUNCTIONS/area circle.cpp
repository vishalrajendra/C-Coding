 #include<iostream>
 using namespace std;
 float cr(float n)
 {
   int area;
   for(int i=1;i<=n;i++)
   area=(3.14*n*n);
   return(area); 
 }
 int main()
 {
    int a;
    cin>>a;
    cout<<cr(a);
 }
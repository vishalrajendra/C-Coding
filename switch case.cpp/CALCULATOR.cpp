 #include<bits/stdc++.h>
 using namespace std;
 int main()
 {
    double n,m;
    cout<<"enter your no:";
    cin>>n>>m;
    char a;
    cin>>a;
    switch(a)
    {
        case'A':
        cout<<n+m;
        break;

        case 'B':
        cout<<n-m;
        break  ;

        case 'C':
        cout<<n*m;
        break;

        case 'D':
        cout<<n/m;
        break;

        case 'F':
        cout<<n*100/m;
        break;

        default:
        cout<<"I'm Still Learning";
    }

           
 }
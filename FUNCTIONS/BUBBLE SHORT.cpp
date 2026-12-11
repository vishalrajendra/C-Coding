 #include<iostream>
 using namespace std;
 int main()
 {
    int n;
    cin>>n;
    int a[n],i;
    for(i=0;i<n;i++)
    {cin>>a[i];}
    for(i=0;i<n;i++)
    {
        int j;
        for(j=0;j<n-1;j++)
        {
            if(a[j+1]<a[j])
            { int t;
                t=a[j];
                a[j]=a[j+1];
                a[j+1]=t;

            }
        }

    }
    for(i=0;i<n;i++)
    {
        cout<<a[i]<<" ";
    }
 }
   
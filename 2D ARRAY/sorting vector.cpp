#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{ int i;
    vector<int> v(7);
    for(i=0;i<v.size();i++)
    {
        cin>>v[i];
        
    }
    {
      for(i=0;i<v.size();i++)
      cout<<v[i]<<" ";
    }
    cout<<endl;

    sort(v.begin(),v.end());

     {
     for(i=0;i<v.size();i++)
      cout<<"short:"<<v[i]<<" ";
    }
    cout<<endl;

    reverse(v.begin(),v.end());
    {
      for(i=0;i<v.size();i++)
      cout<<v[i]<<" ";
    }
   cout<<endl;

}  
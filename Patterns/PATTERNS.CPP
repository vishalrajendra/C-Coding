 #include<iostream>
 using namespace std;
 int main()
 {
    int row,col;
    for(row=1;row<=4;row++)
    {
        for(col=1;col<=6;col++)
        if(row==1||row==4||col==1||col==6)
        {
            cout<<"*";
        }

        else
        cout<<" ";
        cout<<endl;
    }
 }
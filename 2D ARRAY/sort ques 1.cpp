#include<bits/stdc++.h>
using namespace std;
bool linearsearch(int mat[][3],int row,int col,int element){
 for(int i=0;i<row;i++){
    for(int j=0;j<col;j++)
    {
        if(mat[i][j]==element)
        {
     return true;
        }
    }
}
return 0;
}
int main()
{
    int mat[4][3]={{1,2,4},{4,6,9},{98,34,23},{12,3,49}};
    int row=4;
    int col=3;
    cout<<linearsearch(mat,col,row,20)<<endl;

}
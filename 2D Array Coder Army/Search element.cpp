#include<iostream>
using namespace std;


void print_col(int arr[][2],int i,int j){


    cout<<"column-wise elements:"<<endl;

    //column wise print
    for(int j=0;j<2;j++)
    for(int i=0;i<4;i++)
    cout<<arr[i][j]<<" ";
    cout<<endl;




}
int main(){
    int arr[4][2]={1,2,3,4,5,6,7,8};


    //Row wise print

    cout<<"row-wise elements:"<<endl;

    for(int i=0;i<4;i++){
        for(int j=0;j<2;j++){
            cout<<arr[i][j]<<" ";
        }
    }
    cout<<endl; 

    print_col(arr,4,2);
}
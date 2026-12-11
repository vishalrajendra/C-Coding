#include<bits/stdc++.h>
using namespace std;

void print_max_row(int arr[][4],int row,int col){

    int index=-1,sum=INT_MIN;

    for(int i=0;i<row;i++){

        int total=0;

        for(int j=0;j<col;j++){

            total+=arr[i][j];
        }


            if(total>sum){
                sum=total;

                index=i;
            }

    

    }

    cout<<index<<endl;
    cout<<sum<<endl;

}
int main(){
 int arr1[3][4]={1,2,3,4,5,6,7,8,9,10,11,12};
 int arr2[3][4]={10,11,12,13,14,15,16,17,18,19,20,21};

 int ans[3][4];

 print_max_row(arr2,3,4);


}
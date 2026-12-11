#include <bits/stdc++.h>
using namespace std;

int main() {
	int n=4,m=4;
	
	int matrix[n][m];
	
	for(int i=0;i<n;i++){
	    for(int j=0;j<m;j++){
	        cin>>matrix[i][j];
	    }
	}
	

        

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }

        //reverse row fhir matrix 90 rotate ho jayegi

         for(int i=0;i<n;i++){
            int start=0;int end=n-1;

            while(start<end){
                swap(matrix[i][start],matrix[i][end]);
                start++;
                end--;
            }
        }
        	
	for(int i=0;i<n;i++){
	    for(int j=0;j<m;j++){
	        cout<<matrix[i][j]<<" ";
	    }
	    	cout<<endl;
	}


}

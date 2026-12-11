#include <bits/stdc++.h>
using namespace std;
void BSTinster(vector<int>&arr,int x){
    int n=arr.size();
    arr.push_back(x);
    int i=n;
    while(i>0 && arr[i]>arr[(i-1)/2]){
        swap(arr[i],arr[(i-1)/2]);
    }
}
void maxheapify(vector<int>&arr,int i){
    int n=arr.size();
    while(2*i+1<n){
        int m=2*i+1;
        if(m+1<n){
            if(arr[m+1]>arr[m]){
                m=m+1;
            }
        }
        if(arr[m]>arr[i]){
            swap(arr[m],arr[i]);
            i=m;
        }
        else{
            break;
        }
    }
}

void minheapify(vector<int>&arr,int i){
    int n=arr.size();
    while(2*i+1<n){
        int m=2*i+1;
        if(m+1>n){
            if(arr[m+1]<arr[m]){
                m=m+1;
            }
        }
        if(arr[m]<arr[i]){
            swap(arr[m],arr[i]);
            i=m;
        }
        else{
            break;
        }
    }
}



void buildmaxheap(vector<int>&arr){
    int n=arr.size();
    for(int i=(n-2)/2;i>=0;i--){
        maxheapify(arr,i);
    }
}

void buildminheap(vector<int>&arr){
    int n=arr.size();
    for(int i=(n-2)/2;i>=0;i--){
        minheapify(arr,i);
    }
}


int maxdelete(vector<int>&arr){
    int x=arr[0];
    arr[0]=arr[arr.size()];
    arr.pop_back();
    maxheapify(arr,0);
    return x;
}


int main () {
    int n;
    int x;
    cout<<"enter value of x:"<<endl;
    cin>>x;
    
    cout<<"enter size of array:"<<endl;
    cin>>n;
    vector<int>arr(n);
    cout<<"enetr your array:"<<endl;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<endl;

    maxdelete(arr,x);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }


    cout<<"maximum heap conversion:"<<endl;

    buildmaxheap(arr);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;


    cout<<"minimum heap conversion:"<<endl;

    buildminheap(arr);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;

    cout<<"array insertion in heap"<<endl;


    BSTinster(arr,x);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
return 0;
}
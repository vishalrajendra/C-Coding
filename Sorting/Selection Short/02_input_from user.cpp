 #include<iostream>
 using namespace std;
 int main(){
    int arr[1000];
    int n;
    cout<<"enter size of array:";
    cin>>n;
    cout<<"enter your elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n-1;i++){
        int index=i;

        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[index])
            index=j;
        }
        int temp = arr[index];
       arr[index] =arr[i];
        arr[i]=temp;

    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
 }
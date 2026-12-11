//Sort the array bu Merge Sort {ClassRoom}
// #include <iostream>
// using namespace std;
// vector<int> C;
// void Merge(vector<int>& A ,int low,int mid ,int high)
// {
//     int i=low;
//     int j=mid+1,k=low;
//     while(i<=mid && j<=high)
//     {
//         if(A[i]<A[j])
//         {
//             C[k]=A[i];
//             i++;
//             k++;
//         }
//         else
//         {
//             C[k]=A[j];
//             j++;
//             k++;
//         }
//     }    
//         while(i<=mid)
//         {
//             C[k]=A[i];
//             i++;
//             k++;
//         }
//         while(j<=high)
//         {
//             C[k]=A[j];
//             j++;
//             k++;
//         }
    
//     for(int i=low ;i<=high;i++)
//     {
//         A[i]=C[i];
//     }
// }
// void MergeSort(vector<int>& A ,int low ,int high)
// {
//     if(low<high)
//     {
//         int mid=(low+high)/2;
//         MergeSort(A,low,mid);
//         MergeSort(A,mid+1,high);
//         Merge(A,low,mid,high);
//     }
// }
// int main()
// {
//     int n;
//     cin >> n;

//     vector<int> A(n);
    
//     for(int i = 0; i < n; i++)
//         cin >> A[i];
//     C.resize(n);
//     MergeSort(A, 0, n - 1);

//     for(int i = 0; i < n; i++)
//         cout << A[i] << " ";
//     return 0;
// }




// sorted array 
// #include <iostream>
// using namespace std;
// vector<int> C;
// void Merge(vector<int>& A ,vector<int>& B,int low,int high)
// {
//     int i=0;
//     int j=0;
//     vector<int> C;
//     while(i<low && j<high)
//     {
//         if(A[i]<B[j])
//         {
//             C.push_back(A[i]);
//             i++;
//         }
//         else
//         {
//             C.push_back(B[j]);
//             j++;
//         }
//     }    
//         while(i<low)
//         {
//             C.push_back(A[i]);
//             i++;
//         }
//         while(j<high)
//         {
//             C.push_back(B[j]);
//             j++;
//         }
    
//     for(int i=0 ;i<C.size();i++)
//     {
//         cout<<C[i]<<", ";
//     }
// }

// int main()
// {
//     vector<int>A;
//     A.push_back(10);
//     A.push_back(20);
//     A.push_back(30);
//     A.push_back(40);
//     A.push_back(50);
//      vector<int>B;
//     B.push_back(2);
//     B.push_back(5);
//     B.push_back(12);
//     B.push_back(22);
//     B.push_back(55);

//     Merge(A,B,A.size(),B.size());
//     return 0;
// }







#include <iostream>
#include <vector>
using namespace std;
vector<int> C;
void symDiff(vector<int>& A ,vector<int>& B,int low,int high)
{
    int i=0;
    int j=0;
    vector<int> C;
    while(i<low && j<high)
    {
        if(A[i]<B[j])
        {
            C.push_back(A[i]);
            i++;
        }
        else if (B[j]<A[i])
        {
            C.push_back(B[j]);
            j++;
        }
        else
        {
            i++;
            j++;
        }
    }    
        while(i<low)
        {
            C.push_back(A[i]);
            i++;
        }
        while(j<high)
        {
            C.push_back(B[j]);
            j++;
        }
    
    for(int i=0 ;i<C.size();i++)
    {
        cout<<C[i]<<", ";
    }
}

int main()
{
    vector<int>A;
    A.push_back(10);
    A.push_back(22);
    A.push_back(30);
    A.push_back(40);
    A.push_back(50);
     vector<int>B;
    B.push_back(2);
    B.push_back(5);
    B.push_back(10);
    B.push_back(22);
    B.push_back(55);

    symDiff(A,B,A.size(),B.size());
    return 0;
}
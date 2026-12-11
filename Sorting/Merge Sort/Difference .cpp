// ?Difference

#include <iostream>
#include <vector>
using namespace std;
vector<int> C;
void Diff(vector<int>& A ,vector<int>& B,int low,int high)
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
    
    for(int i=0 ;i<C.size();i++)
    {
        cout<<C[i]<<", ";
    }
}

int main()
{
    vector<int>A;
    A.push_back(10);
    A.push_back(20);
    A.push_back(30);
    A.push_back(40);
    A.push_back(50);
     vector<int>B;
    B.push_back(2);
    B.push_back(5);
    B.push_back(10);
    B.push_back(22);
    B.push_back(55);

    Diff(A,B,A.size(),B.size());
    return 0;
}
#include <iostream>
using namespace std;

int main() {
int A[] = {2, 0, 3, 0, 5, 3, 0, 3};
int n = sizeof(A) / sizeof(A[0]);
int k = 5; // maximum value

int C[k + 1], B[n];     

// Step 1: Initialize count array  
for (int i = 0; i <= k; i++) {  
    C[i] = 0;  
}  

// Step 2: Count frequency  
for (int j = 0; j < n; j++) {  
    C[A[j]] = C[A[j]] + 1;  
}  

// Step 3: Cumulative sum  
for (int i = 1; i <= k; i++) {  
    C[i] = C[i] + C[i - 1];  
}  

// Step 4: Build output array (reverse for stability)  
for (int j = n - 1; j >= 0; j--) {  
    B[C[A[j]] - 1] = A[j];  
    C[A[j]] = C[A[j]] - 1;  
}  

// Step 5: Copy back to A  
for (int i = 0; i < n; i++) {  
    A[i] = B[i];  
}  

// Print sorted array  
cout << "Sorted array: ";  
for (int i = 0; i < n; i++) {  
    cout << A[i] << " ";  
}  

return 0;

}
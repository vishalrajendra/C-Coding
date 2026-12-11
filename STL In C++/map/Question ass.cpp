//Given two strings S1 and S2, having lengths N and M respectively. Print the count of characters from S1, which are also present in S2. 
//Duplicate characters in S1 should be counted only once, and small and capital cases should be considered different.

#include<bits/stdc++.h>
using namespace std;

int main() {

    string s1[4] = {"A","A","C","D"};
    string s2[7] = {"A","M","B","R","J","U","D"};

    unordered_set<string> set1, set2;

    // Store unique characters of s1
    for(auto i : s1){
        set1.insert(i);
    }

    // Store unique characters of s2
    for(auto i : s2){
        set2.insert(i);
    }

    int count = 0;

    // Count common characters
    for(auto ch : set1){
        if(set2.count(ch)){
            count++;
        }
    }

    cout << count;

    return 0;
}
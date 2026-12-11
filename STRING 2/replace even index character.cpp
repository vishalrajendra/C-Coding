 #include<bits/stdc++.h>
 using namespace std;

 int main(){
    string s1 = "abcedgf";
    string s2 = "hgfedbca";

    cout << s1.find('l') << endl;        // finds first position of 'u'
    cout << s1.rfind('o') << endl;       // finds last position of 'u'

    cout << s1.length() << endl;         // length of s1
    cout << s2.size() << endl;           // length of s2

    cout << s1.compare(s2) << endl;      // compares s1 and s2

    cout << s1.at(5) << endl;            // character at index 5
    cout << s2.at(3) << endl;            // character at index 3

    cout << s1.substr(2,5) << endl;      // substring from index 2

    s1.replace(2,6,"vishal");               // replace part of string
    cout << s1 << endl;

    s1.insert(5," singh");               // insert string
    cout << s1 << endl;

    s1.erase(5,6);                       // erase characters
    cout << s1 << endl;

    s1.append(" ");                      // append space
    s1.append(s2);                       // append s2
    cout << s1 << endl;

    s2.push_back('a');                   // add character at end
    cout << s2 << endl;

    s2.pop_back();                       // remove last character
    cout << s2 << endl;

    reverse(s2.begin(), s2.end());       // reverse string
    cout << s2 << endl;

    sort(s2.begin(), s2.end());          // sort ascending
    cout << s2 << endl;

    sort(s2.begin(), s2.end(), greater<char>()); // sort descending
    cout << s2 << endl;

    string s3;
    s3 = s1;                             // copy string
    cout << s3 << endl;

    return 0;
 }



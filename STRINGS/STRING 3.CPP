 #include<iostream>
 #include<string>
 using namespace std;
 int main()
 { string s;
    string s1;
    getline(cin,s);
    getline(cin,s1);
    s.rfind("hi");
    s.insert(4,s);
    s.erase(3,2);
    s.replace(0,5,"welcome");
    cout<<s.insert(4,s1)<<endl;
    cout<<s.erase(3,2)<<endl;
    cout<<s.replace(0,5,"welcome")<<endl;
  
 }
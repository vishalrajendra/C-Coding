#include<iostream>
using namespace std;

struct Time{
    int hr;
    int mins;
    int sec;
};

int main(){
    Time T={7,23,30};
   Time *ptr;
   ptr=&T;
    

    cout<<ptr->hr<<" "<<ptr->mins<<" "<<ptr->sec;
}

// #include<iostream>
// using namespace std;

// int main(){

//     int x;
//     x=10;
//     cout<<x<<endl;
//     cout<<&x<<endl;
//     cout<<*(&x)<<endl;

// }
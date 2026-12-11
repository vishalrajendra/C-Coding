#include<bits/stdc++.h>
using namespace std;
class student
{
 public:
int roll;
float age;
void show()
{
    cout<<roll<<" ";
    cout<<age;
}
    
};
int main()
{
    student s;
    s.roll=14;
    s.age=15;
    s.show();
}
#include<bits/stdc++.h>
using namespace std;
class Student {
    public :
    int cls;
    int roll;
    double gpa;
    Student(int roll, int cls, int gpa){
       this->roll = roll;
        (*this).gpa = gpa;
       this->cls = cls;
    }
};
int main ()
{
  Student a(45,3,5);
  Student * b = new Student(44,3,2);
  cout << a.cls << " " << a.roll <<" " << a.gpa <<endl;
  cout << b->roll << " " << b->cls <<" " << b->gpa <<endl;

    return 0;
}
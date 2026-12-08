#include<bits/stdc++.h>
using namespace std;
class Student {
    public :
    int cls;
    int roll;
    double gpa;
    Student(int r, int c, int g){
        roll = r;
        gpa = g;
        cls = c;
    }
};
int main ()
{
  Student a(45,3,5);
  Student b(44,3,2);
  cout << a.cls << " " << a.roll <<" " << a.gpa <<endl;
  cout << b.cls << " " << b.roll <<" " << b.gpa <<endl;

    return 0;
}
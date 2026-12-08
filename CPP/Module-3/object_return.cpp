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
Student fun(){
    Student b(44,3,2);
    return b;
}
int main ()
{
    Student obj = fun();
  
  cout << obj.cls << " " << obj.roll <<" " << obj.gpa <<endl;

    return 0;
}
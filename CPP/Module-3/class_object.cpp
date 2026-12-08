#include<bits/stdc++.h>
using namespace std;
class Student {
    public :
    char name[100];
    int roll;
    double gpa;
};
int main ()
{
  Student a;
  a.gpa = 4.5;
  a.roll = 10;
  char temp [100] = "Samiha Shama";
  strcpy(a.name,temp);
  cout << a.name << " " << a.roll <<" " << a.gpa <<endl;
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
class Student{
    public :
    string name;
    int roll;
    int marks;
};
int main ()
{
  int n;
  cin >> n;
  Student a[n];
  for(int i=0; i<n; i++){
    cin >> a[i].name >> a[i].roll >> a[i].marks;
  }
  Student mn;
  Student mx;
  mx.marks = INT_MIN;
  mn.marks = INT_MAX;
  for(int i=0; i<n; i++){
    if(a[i].marks < mn.marks){
        mn = a[i];
    }
  }
  for(int i=0; i<n; i++){
    if(a[i].marks  > mx.marks){
        mx = a[i];
    }
  }
  cout << mn.name << " " << mn.roll << " " << mn.marks <<endl;
    cout << mx.name << " " << mx.roll << " " << mx.marks;

    return 0;
}
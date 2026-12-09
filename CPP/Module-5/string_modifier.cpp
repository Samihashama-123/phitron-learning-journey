#include<bits/stdc++.h>
using namespace std;
int main ()
{
  string s="Hello world";
  string p = "Hi Hi";
  s += p;
  cout << s <<endl;
  s.append(p);
  cout << s <<endl;
  s.push_back('A');
  cout << s << endl;
s.pop_back();
cout << s <<endl;
string F = "String";
string H = "Sikhtesi";
string ss = "Ami";
F = H;
cout << F <<endl;
H.assign(ss);
cout << H << endl;
H.erase(2);
cout << H << endl;
s.erase(6,2);
cout << s << endl;
string pr = "Hi ami prema";
pr.replace(8,5,"Samiha");
cout << pr << endl;
pr.insert(2,"Apple");
cout << pr <<endl;
    return 0;
}
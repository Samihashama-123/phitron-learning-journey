#include<bits/stdc++.h>
using namespace std;
int main ()
{
  string p = "Samiha Shama Prema";
  cout << p.size() << endl;
  cout << p.max_size() << endl;
  cout << p.capacity() << endl;
  p.resize(25,'x');
  cout << p << endl;
  cout << p.size() << endl;
  string prova = "Prova";
  prova.clear();
  cout << prova << endl;
  cout << prova.size() << endl;
  if(prova.empty()==true){
     cout<<"Empty";
  }
  else {
    cout << "Not empty";
  }

  return 0;
}
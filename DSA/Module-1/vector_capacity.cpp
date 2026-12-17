#include<bits/stdc++.h>
using namespace std;
int main ()
{
  vector<int>v;
  v.push_back(15);
  v.push_back(16);
  v.push_back(17);
  v.resize(7,90);
for(int i=0; i<v.size(); i++){
    cout << v[i] <<" ";
  }
  cout <<endl;
  cout << v.capacity() <<endl;
  cout << v.size() <<endl;
  v.clear();
  cout << v.size() <<endl;
  cout <<v[2] <<endl;
  
 
  
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main ()
{
  vector<int>v = {1,2,3,2,5};
  replace(v.begin(),v.end(),2,100);
  cout << "Without erase: ";
  for(int x : v){
    cout << x <<" ";
  }
  cout << endl;
    v.erase(v.begin()+1,v.begin()+3);
    cout << "With erase: ";
for(int x : v){
    cout  << x <<" ";
  }
  cout << endl;
  vector<int>v2;
  v2 = v;
  v2.pop_back();
  vector<int>v3 = {200,300,400};
  v2.insert(v2.begin()+2,v3.begin(),v3.end());
v2.erase(v2.begin()+2);
cout << "v2: ";
  for(int x1 : v2){
    cout  << x1 <<" ";
  }
  cout << endl;
  auto it = find(v2.begin(),v2.end(),10);
  if(it==v2.end()){
    cout << "Not found";
  }
  else{
    cout<<"Found";
  }
  cout << endl << v2.front() << " " <<v2.back();
  cout<<endl;
  for(auto it =v2.begin(); it<v2.end(); it++){
    cout << *it <<" ";
  }
    return 0;
}
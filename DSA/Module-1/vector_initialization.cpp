#include<bits/stdc++.h>
using namespace std;
int main ()
{
    vector<int>vi; //way-1
    cout<<vi.size() <<endl;
  vector<int>v(5); //way -2
  cout << v.size() << endl;
  vector<int>vii(10,2); //type 3
  for(int i=0; i<vii.size(); i++){
    cout << vii[i] <<" " ;
  }
  cout <<endl;
  vector<int>vo(vii); //type 4
  for(int i=0; i<vo.size(); i++){
    cout << vo[i] <<" ";
  }
  cout <<endl;
  int a[5] = {1,2,3,4,5};
  vector<int>voo(a,a+5);
  for(int i=0; i<voo.size(); i++){
    cout << voo[i] <<" ";
  }
  cout <<endl;
  vector<int>prema = {2,5,6,9};
  for(int i=0; i<prema.size(); i++){
    cout << prema[i] <<" ";
  }
    return 0;
}
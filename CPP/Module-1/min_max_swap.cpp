#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int a,b;
    cin >> a >> b;
    cout << max(a,b) << endl;
    cout << min(a,b) << endl;
    cout << max({3,4,7,9,10}) << endl;
    cout << min ({3,4,7,9,10}) << endl;
    swap(a,b);
    cout << a <<" " << b << endl;
  return 0;
}
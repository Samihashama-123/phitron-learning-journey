#include<bits/stdc++.h>
using namespace std;
int main ()
{
int A,B,C;
cin >> A >> B >> C;
int test = max(A,B);
int test2 = min(A,B);
int maximum = max(test,C);
int minimum = min(test2,C);

  cout << minimum << " " << maximum << endl;
  
    return 0;
}
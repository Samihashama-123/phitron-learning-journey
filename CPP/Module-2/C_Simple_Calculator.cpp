#include<bits/stdc++.h>
using namespace std;
int main ()
{
  long long int X,Y;
  cin >> X >> Y;
  long long int sum = X+Y;
  long long int multi = X*Y;
  long long int sub = X-Y;

cout << X <<" + "<< Y << " = " << sum <<endl; 
cout << X <<" * "<< Y << " = " << multi <<endl;
cout << X <<" - "<< Y << " = " << sub <<endl;
    return 0;
}
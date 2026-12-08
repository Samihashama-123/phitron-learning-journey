#include<bits/stdc++.h>
using namespace std;
int main ()
{
  long long int A,B,C;
  char s,Q;
  long long int val;
  cin >> A >> s >> B >> Q >> C;
  if(s == '+' ){
         val = A+B;
  }
  else if(s == '-'){
     val = A-B;
  }
  else if(s == '*'){
    val = A*B;
  }
  if(val == C){
    cout << "Yes";
  }
  else{
    cout << val;
  }
    return 0;
}
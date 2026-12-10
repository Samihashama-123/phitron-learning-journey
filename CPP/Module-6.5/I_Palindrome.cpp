#include<bits/stdc++.h>
using namespace std;
int main ()
{
  string s;
  cin >> s;
 int flag =0;
  int i= 0;
  int j= s.size()-1;
  while(i<j){
    swap(s[i],s[j]);
    i++;
    j--;
    if(s[i] != s[j]){
        cout << "NO";
        flag = 1;
        break;
    }
  }
  if(flag == 0){
    cout << "YES";
  }

    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main ()
{
  int n;
  cin >> n;
  int a[n];
  for(int i=0; i<n; i++){
    cin >> a[i];
  }
  int flag =0;
  int i=0;
  int j=n-1;
  while (i<j)
  {
   int temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
        if(a[i] != a[j]){
            cout << "NO";
            flag = 1;
            break;
        }
    }
  if(flag ==0){
    cout << "YES";
  }
  
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
int main ()
{
  int N;
  cin >> N;
  int a[N];

  for(int i=1; i<=N; i++){
    cin >> a[i];
  }
  int mx = INT_MIN;
  
  for(int i=1; i<=N; i++){
    mx = max(a[i],mx);
    // if(mx < a[i]){
    //     mx = a[i];
    // }
  }
  cout << mx << endl;
  
    return 0;
}
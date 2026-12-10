#include<bits/stdc++.h>
using namespace std;
int main ()
{
  int t;
  cin >> t;
  while(t--){
    int count =2;
    int n;
    cin >> n;
    char a[n];
    for(int i=0; i<n; i++){
        cin >> a[i];
    }
    sort(a,a+n);
    for(int i=1; i<n; i++){
        if(a[i] == a[i-1]){
            count = count+1;
        }
        else{
            count = count+2;
        }
    }
     cout << count <<endl;
  }
    return 0;
}
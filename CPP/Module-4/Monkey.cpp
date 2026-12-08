#include <bits/stdc++.h>

using namespace std;
int main()
{
      char x[100001];
      while(cin.getline(x,100001)){
        int size = strlen(x);
        sort(x,x+size);
        for(int i=0; i<size; i++){
           if(x[i] != ' '){
            cout<<x[i];
           }
      }
      cout <<endl ;
        }
      
        
    return 0;
}

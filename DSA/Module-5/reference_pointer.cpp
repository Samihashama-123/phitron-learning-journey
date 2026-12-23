#include<bits/stdc++.h>
using namespace std;
void fun(int * &p){
    p= NULL;
}
int main ()
{
  int x =10;
  int * p = &x;
   fun(p);
   cout<<p<<endl;
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;
// void fun(int *p){
// *p = 20;
// }
// int main(){
// int val = 10;
// int *ptr = &val;
// fun(ptr);
// cout << *ptr << endl;
// return 0;
// }

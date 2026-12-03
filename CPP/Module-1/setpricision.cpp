#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    double d = 34.567890;
    cout << fixed <<setprecision(4) << d;
    return 0;
}
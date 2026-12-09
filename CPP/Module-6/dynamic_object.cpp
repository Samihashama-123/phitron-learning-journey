#include<bits/stdc++.h>
using namespace std;
class Cricketer{
    public : 
    string country;
    int jersey;
    Cricketer(string country, int jersey){
        this->country = country;
        this->jersey = jersey;
    }
};
int main ()
{
  Cricketer * dhoni = new Cricketer("India", 100);
  Cricketer * Kholi = new Cricketer("India", 18);
//   Kholi->country = dhoni->country;
//   Kholi->jersey = dhoni->jersey;       //first way
* Kholi = *dhoni;
  delete dhoni;
  cout<< Kholi->country << " " << Kholi->jersey <<endl;
    return 0;
}
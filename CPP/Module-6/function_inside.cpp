#include<bits/stdc++.h>
using namespace std;
class Student{
    public :
    string name;
    int roll;
    int mathmarks ;
    int englishmark;
    Student(string name,int roll, int mathmarks, int englishmark){
        this->name = name;
        this->roll = roll;
        this->mathmarks = mathmarks;
        this->englishmark = englishmark;
    }
    void total(){
        cout << "total mark of " << name <<" " << roll << " = " << mathmarks+englishmark <<endl;
    }
};
int main ()
{
  Student sakib("Sakib Ahmed", 23, 89, 92);
  sakib.total();
  Student rakib("Rakib Ahmed", 25, 90, 90);
  rakib.total();
    return 0;
}
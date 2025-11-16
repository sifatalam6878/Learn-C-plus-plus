#include<bits/stdc++.h>
using namespace std;
class student
{
    public:
    string name;
    int roll;
    int math;
    int english;

    student(string name,int roll,int math, int  english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }

    void hello()
    {
        cout << "Total marks of " << name << " = " << math+english << endl;
    }
};

    int main()
    {
      student sakib("Sakib Ahamed",23,90,90);
      sakib.hello();
      student rakib("Rakib Ahamed", 25, 80,80);

      rakib.hello();

      return 0;
    }


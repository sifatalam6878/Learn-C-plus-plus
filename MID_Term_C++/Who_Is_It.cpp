#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int id;
    string name;
    char section;
    int total_Mark;

    Student(int id, string name, char section, int total_Mark) {
        this->id = id;
        this->name = name;
        this->section = section;
        this->total_Mark = total_Mark;
    }

   bool operator <(const Student& other)
      const
    {
        return total_Mark<other.total_Mark || (total_Mark== other.total_Mark && id > other.id);
    }
};

int main()
{
    int T;
    cin >> T;
    while(T--)
    {
        Student student1(0, "", ' ', 0), student2(0, "", ' ', 0), student3(0, "", ' ', 0);

        cin >> student1.id >> student1.name >> student1.section >> student1.total_Mark;
        cin >> student2.id >> student2.name >> student2.section >> student2.total_Mark;
        cin >> student3.id >> student3.name >> student3.section >> student3.total_Mark;

        Student Student = max({student1, student2, student3});

        cout<<Student.id<<" "<<Student.name <<" "<<Student.section <<" "<<Student.total_Mark<<endl;
    }
    return 0;
}

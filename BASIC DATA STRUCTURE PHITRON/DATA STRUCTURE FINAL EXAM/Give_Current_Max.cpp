#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int age, marks;

    Student(string name, int age, int marks)
    {
        this->name = name;
        this->age = age;
        this->marks = marks;
    }

    bool operator<(const Student &other) const
    {
        if(this->marks == other.marks)
        {
            return this->age > other.age;
        }
        return this->marks < other.marks;
    }
};

int main()
{
    int n;
    cin >> n;

    priority_queue<Student> pq;

    for(int i=0;i<n;i++)
    {
        string name;
        int age,marks;
        cin >> name >> age >> marks;
        pq.push(Student(name,age,marks));
    }

    int q;
    cin >> q;
    while(q--){
        int command;
        cin >> command;

        if(command == 0)
        {
            string name;
            int age,marks;
            cin >> name >> age >> marks;
            pq.push(Student(name, age, marks));
            if (pq.empty())
            {
                cout << "Empty" << endl;
            }
            else
            {
                Student top = pq.top();
                cout << top.name << " " << top.age << " " << top.marks << endl;
            }
        } 
        else if(command == 1)
        {
            if(pq.empty()){

                cout << "Empty" << endl;
            }
            else 
            {
                Student top = pq.top();
                cout << top.name << " " << top.age << " " << top.marks << endl;
            }
        } 
        else if(command == 2){

            if(pq.empty())
            {
                cout << "Empty" << endl;
            }
            else
            {
                pq.pop();

                if(pq.empty())
                {
                    cout << "Empty" << endl;
                }
                else
                {
                    Student top = pq.top();
                    cout << top.name << " " << top.age << " " << top.marks << endl;
                }
            }
        }
    }

    return 0;
}

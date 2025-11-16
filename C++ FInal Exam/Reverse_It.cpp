#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int cls;
    char section;
    int roll;
};
int main()
{
    int n;
    cin >> n;

    Student* a = new Student[n];
    for(int i=0;i<n;i++)
    {
     cin >> a[i].name >> a[i].cls >> a[i].section>> a[i].roll;
    }

    for(int i=0;i<n/2;i++)
    {
     swap(a[i].section,a[n-1-i].section);
    }
    for(int i=0;i<n;i++)
    {
        cout << a[i].name << " "<< a[i].cls<<" "<<a[i].section<<" "<<a[i].roll<<endl;
    }

    delete[] a;

    return 0;
}
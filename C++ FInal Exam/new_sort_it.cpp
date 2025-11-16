#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    string nm;
    int cls;
    char s;
    int id;
    int math_marks, eng_marks;
};

// Comparator function to sort the students
bool cmp(Student l, Student r) {
    int total_l = l.math_marks + l.eng_marks; // Total marks of left student
    int total_r = r.math_marks + r.eng_marks; // Total marks of right student

    if (total_l != total_r) {
        return total_l > total_r; // Sort by total marks in descending order
    }
    return l.id < r.id; // If total marks are the same, sort by ID in ascending order
}

int main() {
    int n;
    cin >> n;

    Student a[n]; // Using a static array of Students

    // Input the data for each student
    for (int i = 0; i < n; i++) {
        cin >> a[i].nm >> a[i].cls >> a[i].s >> a[i].id 
            >> a[i].math_marks >> a[i].eng_marks;
    }

    // Sort the array using the comparator
    sort(a, a + n, cmp);

    // Output the sorted student data
    for (int i = 0; i < n; i++) {
        cout << a[i].nm << " " << a[i].cls << " " << a[i].s << " " 
             << a[i].id << " " << a[i].math_marks << " " << a[i].eng_marks << endl;
    }

    return 0;
}

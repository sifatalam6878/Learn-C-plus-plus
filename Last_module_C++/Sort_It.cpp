#include <iostream>
#include <algorithm>
using namespace std;

struct Student {
    string nm;
    int cls;
    char s;
    int id;
    int math_marks;
    int eng_marks;

    // Constructor to initialize the student details
    Student(string name, int class_num, char section, int student_id, int math, int english) {
        nm = name;
        cls = class_num;
        s = section;
        id = student_id;
        math_marks = math;
        eng_marks = english;
    }

    // Calculating total marks
    int total_marks() {
        return math_marks + eng_marks;
    }
};

// Comparison function using constructor and this pointer
bool cmp(Student *a, Student *b) {
    // First compare by total marks (descending)
    if (a->total_marks() != b->total_marks()) {
        return a->total_marks() > b->total_marks();
    }
    // If total marks are the same, compare by id (ascending)
    return a->id < b->id;
}

int main() {
    int N;
    cin >> N;
    
    // Dynamically allocate memory for student array
    Student* students = new Student[N];  // Array of N students on heap
    
    // Reading student data and initializing using constructor
    for (int i = 0; i < N; ++i) {
        string name;
        int class_num, student_id, math, english;
        char section;
        cin >> name >> class_num >> section >> student_id >> math >> english;
        students[i] = Student(name, class_num, section, student_id, math, english);
    }
    
    // Sorting the students using the custom comparison function
    sort(students, students + N, cmp);
    
    // Output the sorted data
    for (int i = 0; i < N; ++i) {
        cout << students[i].nm << " " << students[i].cls << " " << students[i].s << " " 
             << students[i].id << " " << students[i].math_marks << " " << students[i].eng_marks << endl;
    }
    
    // Deallocate memory to avoid memory leaks
    delete[] students;
    
    return 0;
}

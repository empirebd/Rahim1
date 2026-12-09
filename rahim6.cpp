//question 07
#include <iostream>
#include <string>
using namespace std;

class University {
public:
    void universityInfo() {
        cout << "University Name: Bangladesh University of Buisness and Technology" << endl;
    }
};

class Department : public University {
public:
    void departmentInfo() {
        cout << "Department Name: Computer Science and Engineering" << endl;
    }
};

class Student : public Department {
private:
    int studentId;
    string studentName;

public:
    void setStudentId(int studentId) {
        this->studentId = studentId;
    }
    void setStudentName(string studentName) {
        this->studentName = studentName;
    }
    void studentInfo() {
        cout << "Student ID: " << studentId << endl;
        cout << "Student Name: " << studentName << endl;
    }
};

int main() {
    Student s1;

    s1.setStudentId(306);
    s1.setStudentName("Rahim Empire");

    s1.universityInfo();
    s1.departmentInfo();
    s1.studentInfo();

    return 0;
}
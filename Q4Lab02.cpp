#include <iostream>
#include <string>
using namespace std;    

class Student {
    private:
        float marks;
        int attendance;

    public:
        string name;
        string rollNumber;
        
    void setMarks(float m) {
        if (m >= 0 && m <= 100) {
            marks = m;
        }
        else {
            cout << "Invalid marks." << endl;
        }   
    }
    float getMarks() {
        return marks;        
}
    void setAttendance(int a) {
        if (a >= 0 && a <= 100) {
            attendance = a;
        }
        else {
            cout << "Invalid attendance percentage." << endl;
        }   
    }
    int getAttendance() {
        return attendance;        
}
    void calculateGrade() {
        if (marks >= 90) {
            cout << "Grade: A" << endl;
        }
        else if (marks >= 80) {
            cout << "Grade: B" << endl;
        }
        else if (marks >= 70) {
            cout << "Grade: C" << endl;
        }
        else if (marks >= 60) {
            cout << "Grade: D" << endl;
        }
        else {
            cout << "Grade: F" << endl;
        }
    }

    void isEligibleForExam() {
        if (attendance >= 75) {
            cout << "Eligible for exam." << endl;
        }
        else {
            cout << "Not eligible for exam." << endl;
        }
    }

    void showStudent() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Marks: " << getMarks() << endl;
        cout << "Attendance: " << getAttendance() << "%" << endl;
        cout << "Grade: ";
        calculateGrade();
        cout << "Eligibility for Exam: ";
        isEligibleForExam();
    }
};

int main() {
    Student student1;
    student1.name = "Adeel";
    student1.rollNumber = "F123";
    student1.setMarks(85);
    student1.setAttendance(80);

    cout << "Student Details:" << endl;
    student1.showStudent();

    return 0;
}
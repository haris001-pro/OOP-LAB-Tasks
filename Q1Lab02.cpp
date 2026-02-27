#include <iostream>
#include <string>
using namespace std;

class Teacher {
    private:
        double salary;
    public:
        string name;
        string subject;
        string dept;
    void setSalary(double s) {
        salary = s;
    }
    double getSalary() {
        return salary;        
}
    void changeDept(string newDept) {
        dept = newDept;
    }
};

int main(){
    Teacher t1;
    t1.name = "Adeel";
    t1.subject = "OOP";
    t1.dept = "AI";
    t1.setSalary(50000);

    cout << "Teacher Name: " << t1.name << endl;
    cout << "Subject: " << t1.subject << endl;
    cout << "Department(previous): " << t1.dept << endl;
    cout << "Salary: " << t1.getSalary() << endl;

    t1.changeDept("BBA");
    cout << "Updated Department: " << t1.dept << endl;

    Teacher t2;
    t2.name = "Abdul Hanan";
    t2.subject = "PF";
    t2.dept = "CS";
    t2.setSalary(30000);    
    cout << "\nTeacher Name: " << t2.name << endl;
    cout << "Subject: " << t2.subject << endl;
    cout << "Department(previous): " << t2.dept << endl;
    cout << "Salary: " << t2.getSalary() << endl;
    
    t2.changeDept("SLASS");
    cout << "Updated Department: " << t2.dept << endl;  
    return 0;
}
#include <iostream>
using namespace std;    

int main (){
    int totalStudents;
    cout << "Enter total students: ";
    cin >> totalStudents;
    
    int rollNumber = 1;
    int studentsPerRow = 4;
    
    for (int i = 0; i < totalStudents; i += studentsPerRow) {
        for (int j = 0; j < studentsPerRow && rollNumber <= totalStudents; j++) {
            cout << rollNumber << " ";
            rollNumber++;
        }
        cout << endl;
    }
    
    return 0;
}
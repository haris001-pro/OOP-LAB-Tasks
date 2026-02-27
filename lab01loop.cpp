#include <iostream>
using namespace std;
int main() {
    const int MAX_MARKS = 100;
    int sum = 0;
    for (int i = 1; i <= 5; i++) {
        int marks;
        cout << "Enter marks for " << i << " subject: ";
        cin >> marks;
        if (marks > MAX_MARKS) {
            cout << "Invalid marks.Plz enter marks between 0 and " << MAX_MARKS << endl;
            i--;
            continue;
        }
        if (marks > 90) {
            cout << "Grade: A" << endl;
        } else if (marks > 80) {
            cout << "Grade: B" << endl;
        } else if (marks > 70) {
            cout << "Grade: C" << endl;
        } else if (marks > 60) {
            cout << "Grade: D" << endl;
        } else {
            cout << "Grade: F" << endl;
        }
        sum += marks;
    }
    float average = sum / 5.0;
    cout << "Average Marks: " << average << endl;
    if (average > 50) {
        cout << "Student Passed" << endl;
    } else {
        cout << "Student Failed" << endl;
    }
    cout << "Total Marks: " << sum << endl;
}
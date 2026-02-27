#include <iostream>
using namespace std;
int main() {
 const int MAX_MARKS = 100;
  int a,b,c,d,e;
    cout << "Enter marks for 1st subjects: ";
    cin >> a;
    if (a > 90) {
        cout << "Grade: A" << endl;
    } else if (a > 80) {
        cout << "Grade: B" << endl;
    } else if (a > 70) {
        cout << "Grade: C" << endl;
    } else if (a > 60) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: F" << endl;
    }
    cout << "Enter marks for 2nd subjects: ";
    cin >> b;
    if (b > 90) {
        cout << "Grade: A" << endl;
    } else if (b > 80) {
        cout << "Grade: B" << endl;
    } else if (b > 70) {
        cout << "Grade: C" << endl;
    } else if (b > 60) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: F" << endl;
    }
    cout << "Enter marks for 3rd subjects: ";
    cin >> c;
    if (c > 90) {
        cout << "Grade: A" << endl;
    } else if (c > 80) {
        cout << "Grade: B" << endl;
    } else if (c > 70) {
        cout << "Grade: C" << endl;
    } else if (c > 60) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: F" << endl;
    }
    cout << "Enter marks for 4th subjects: ";
    cin >> d;
    if (d > 90) {
        cout << "Grade: A" << endl;
    } else if (d > 80) {
        cout << "Grade: B" << endl;
    } else if (d > 70) {
        cout << "Grade: C" << endl;
    } else if (d > 60) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: F" << endl;
    }
    cout << "Enter marks for 5th subjects: ";
    cin >> e;
    if (e > 90) {
        cout << "Grade: A" << endl;
    } else if (e > 80) {
        cout << "Grade: B" << endl;
    } else if (e > 70) {
        cout << "Grade: C" << endl;
    } else if (e > 60) {
        cout << "Grade: D" << endl;
    } else {
        cout << "Grade: F" << endl;
    }
    int total = a + b + c + d + e;
    float average = total / 5.0;
    cout << "Total Marks: " << total << endl;
    cout << "Average Marks: " << average << endl;
    if (average > 50) {
        cout << "Student Passed" << endl;
    } else {
        cout << "Student Failed" << endl;
    }
    return 0;
}
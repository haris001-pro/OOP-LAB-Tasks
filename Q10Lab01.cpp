#include <iostream>
using namespace std;

void calcAverage(float totalMarks, int nosubjects) {
    float average = totalMarks / nosubjects;
    cout << "The average marks are: " << average << endl;
}

int main() {
    float totalMarks;
    int nosubjects;
    cout << "Enter the total marks obtained: ";
    cin >> totalMarks;
    cout << "Enter the number of subjects: ";
    cin >> nosubjects;
    calcAverage(totalMarks, nosubjects);
    return 0;
}
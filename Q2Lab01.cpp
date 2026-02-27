#include <iostream>
using namespace std;

int main() {
    bool examEligibility;
    cout << "Is the fee paid Yes=1, No=0: " << endl;
    cin >> examEligibility;
    if (examEligibility == 1) {
        cout << "The student is eligible for the exam." << endl;
    } else {
        cout << "The student is not eligible for the exam." << endl;
    }
    return 0;
}
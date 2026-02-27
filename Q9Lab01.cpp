#include <iostream>
using namespace std;

void loanEligibility() {
    double salary;
    int yearsOfService;
    cout << "Enter your salary: ";
    cin >> salary;
    cout << "Enter your years of service: ";
    cin >> yearsOfService;

    if (salary > 50000 && yearsOfService > 5) {
        cout << "You are eligible for a loan." << endl;
    } else {
        cout << "You are not eligible for a loan." << endl;
    }
}

int main() {
    loanEligibility();
    return 0;
}
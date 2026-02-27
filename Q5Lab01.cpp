#include <iostream>
using namespace std;

int main() {
    int days, dailyUsage, averageUsage, totalUsage;
    cout << "Enter the number of days: ";
    cin >> days;
    for (int i = 0; i < days; i++) {
        cout << "Enter the daily usage for day " << (i + 1) << ": ";
        cin >> dailyUsage;
        totalUsage += dailyUsage;
    }
    averageUsage = totalUsage / days;
    cout << "The average daily usage is: " << averageUsage << endl;
    return 0;
}
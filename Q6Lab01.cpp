#include <iostream>
using namespace std;

int main () {
    int transactionAmount;
    cout << "Enter the transaction amount: ";
    cin >> transactionAmount;
    int temp;
    int count = 0;
    while (transactionAmount > 0) {
        temp = transactionAmount % 10;
        transactionAmount /= 10;
        count++;
    }
    cout << "The number of digits in the transaction amount is: " << count << endl;
    return 0;
}
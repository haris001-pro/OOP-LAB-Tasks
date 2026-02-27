#include <iostream>
#include <string>
using namespace std;

int main() {
    string city;
    int orderAmount, deliveryCharge;
    cout << "Enter the city: 1-Lahore, 2-Karachi, 3-Islamabad: ";
    cin >> city;
    cout << "Enter the order amount: ";
    cin >> orderAmount;
    if (city == "Lahore" && orderAmount > 500) {
        deliveryCharge = 100;
    } else if (city == "Karachi" && orderAmount > 500) {
        deliveryCharge = 150;
    } else if (city == "Islamabad" && orderAmount > 500) {
        deliveryCharge = 120;
    } else {
        cout << "Invalid city entered." << endl;
    }
    cout << "The delivery charge is: " << deliveryCharge << endl;
    return 0;
}
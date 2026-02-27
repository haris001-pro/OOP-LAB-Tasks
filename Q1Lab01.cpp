#include <iostream>
using namespace std;

int main() {
    int orderAmount;;
    cout << "Enter the order amount: ";
    cin >> orderAmount;
    if (orderAmount >= 2000) {
        cout << "You get a 20% discount!" << endl;
    } else {
        cout << "You do not get a discount." << endl;
    }
    return 0;
}

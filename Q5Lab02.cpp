#include <iostream>
#include <string>
using namespace std;

class shoppingCart {
    private:
        double totalPrice;
        double discount;
    public:
        string customerName;
    void setTotalPrice(double p) {
        if (p >= 0) {
            totalPrice = p;
        }
        else {
            cout << "Invalid price." << endl;
        }   
    }
    double getTotalPrice() {
        return totalPrice;        
}
    void addItem(double price) {
        totalPrice += price;
    }
    void removeItem(double price) {
        if (price <= totalPrice) {
            totalPrice -= price;
        }
        else {
            cout << "Cannot remove item. Price exceeds total." << endl;
        }
    }
    void applyDiscount(double d) {
        if (d >= 0 && d <= 100) {
            discount = d;
            totalPrice -= (totalPrice * (discount / 100));
        }
        else {
            cout << "Invalid discount percentage." << endl;
        }
    }
    double returnTotalPrice() {
        return totalPrice;
    }

    void clearCart() {
        totalPrice = 0;
        discount = 0;
    }

    void showCartDetails() {
        cout << "Customer Name: " << customerName << endl;
        cout << "Total Price: " << totalPrice << endl;
        cout << "Discount: " << discount << "%" << endl;
    }
};

int main() {
    shoppingCart cart1;
    cart1.customerName = "Adeel";
    cart1.setTotalPrice(0);

    cart1.addItem(100);
    cart1.addItem(50);
    cout << "Total Price after adding items: " << cart1.returnTotalPrice() << endl;

    cart1.removeItem(30);
    cout << "Total Price after removing item: " << cart1.returnTotalPrice() << endl;

    cart1.applyDiscount(10);
    cout << "Total Price after applying discount: " << cart1.returnTotalPrice() << endl;

    cart1.showCartDetails();

    cart1.clearCart();
    cout << "Total Price after clearing cart: " << cart1.returnTotalPrice() << endl;

    return 0;
}
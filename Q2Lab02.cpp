#include<iostream>
#include<string>
using namespace std;    

class bankAccount {
    private:
        double balance;
    public:
        string accountHolder;
    void setBalance(double b) {
        if (b>0) {
            balance = b;
        }
        else {
            cout << "Invalid balance amount." << endl;
        }
    }
    double getBalance() {
        return balance;        
}
    void deposit(double amount) {
        balance += amount;
    }
    void withdraw(double amount) {
        if (amount <= balance) {
            balance -= amount;
        }
        else {
            cout << "Insufficient funds." << endl;
        }
    }
};

int main() {
    bankAccount acc1;
    acc1.accountHolder = "Adeel";
    acc1.setBalance(1000);

    cout << "Account Holder: " << acc1.accountHolder << endl;
    cout << "Initial Balance: " << acc1.getBalance() << endl;

    acc1.deposit(500);
    cout << "Balance after deposit: " << acc1.getBalance() << endl;

    acc1.withdraw(200);
    cout << "Balance after withdrawal: " << acc1.getBalance() << endl;

    acc1.withdraw(1500);
    return 0;
}
#include <iostream>
#include <string>
using namespace std;    

class LibraryBook {
    private:
        bool isIssued;
        double fineAmount;
    public:
        string title;
        string author;
        void issueBook() {
            if (!isIssued) {
                isIssued = true;
                cout << "Book issued successfully." << endl;
}
            else {
                cout << "Book is already issued." << endl;
            }
        }
        void returnBook() {
            if (isIssued) {
                isIssued = false;
                cout << "Book returned successfully." << endl;
            }
            else {
                cout << "Book was not issued." << endl;
            }
        }
        void calculateFine(int daysLate) {
            if (daysLate > 0) {
                fineAmount = daysLate * 0.5; 
                cout << "Fine amount: $" << fineAmount << endl;
            }
            else {
                cout << "No fine. Book returned on time." << endl;
            }
        }
        void payFine(double amount) {
            if (amount > 0 && amount <= fineAmount) {
                fineAmount -= amount;
                cout << "Fine paid successfully. Remaining fine: $" << fineAmount << endl;
            }
            else {
                cout << "Invalid payment amount." << endl;
            }
        }
        double getFineAmount() {
            return fineAmount;
        }
        void showBookDetails() {
            cout << "Title: " << title << endl;
            cout << "Author: " << author << endl;
            cout << "Is Issued: " << (isIssued ? "Yes" : "No") << endl;
            cout << "Fine Amount: $" << fineAmount << endl;
        }
};

int main() {
    LibraryBook book1;
    book1.title = "ABC";
    book1.author = "XYZ";
    book1.issueBook();
    book1.calculateFine(5);
    book1.payFine(2);
    book1.showBookDetails();
    
    return 0;
}
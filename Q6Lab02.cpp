#include <iostream>
#include <string>
using namespace std;

class Patient {
    private:
        double billAmount;
        string medicalHistory;
    public:
        string name;
        int age;
        void setMedicalHistory(string n) {
            medicalHistory = n;
        }
        string getMedicalHistory() {
            return medicalHistory;
        }
        void addBill(double a) {
            if (a >= 0) {
                billAmount += a;
            }
            else {
                cout << "Invalid bill amount." << endl;
            }
        }
        double getBillAmount() {
            return billAmount;
        }
        void makePayment(double Amount) {
            if (Amount > 0 && Amount <= billAmount) {
                billAmount -= Amount;
            }
            else {
                cout << "Invalid payment amount." << endl;
            }
        }
        double getOutstandingBill() {
            return billAmount;
        }
        void showPatientDetails() {
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "Medical History: " << medicalHistory << endl;
            cout << "Outstanding Bill: " << billAmount << endl;
        }
};

int main() {
    Patient patient1;
    patient1.name = "Adeel";
    patient1.age = 30;
    patient1.setMedicalHistory("Previous surgery in 2015.");
    patient1.addBill(500);
    patient1.addBill(200);
    cout << "Outstanding Bill: " << patient1.getOutstandingBill() << endl;
    patient1.makePayment(300);
    cout << "Outstanding Bill after payment: " << patient1.getOutstandingBill() << endl;
    patient1.showPatientDetails();
    
    return 0;
}
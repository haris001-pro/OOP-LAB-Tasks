#include <iostream>
#include <string>
using namespace std;

class Car {
    private:
        double engineCapacity;
    public:
        string brand;
        string model;
        
    void setEngineCapacity(double c) {
        if (c > 0) {
            engineCapacity = c;
        }
        else {
            cout << "Invalid engine capacity." << endl;
        }   
    }
    double getEngineCapacity() {
        return engineCapacity;        
}

    void showCar() {
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
        cout << "Engine Capacity: " << getEngineCapacity() << endl;
    }
};

int main () {
    Car car1;
    car1.brand = "Toyota";
    car1.model = "Corolla";
    car1.setEngineCapacity(1.8);

    cout << "Car 1 Details:" << endl;
    car1.showCar();

    return 0;
}
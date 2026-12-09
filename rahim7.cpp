//question 08
#include <iostream>
using namespace std;

class Vehicle {
public:
    void displayVehicleInfo() {
        cout << "Vehicle Type: Motor Vehicle" << endl;
    }
};

class Car : public Vehicle {
public:
    void carInfo() {
        cout << "Car Brand: Toyota" << endl;
        cout << "Number of Doors: 4" << endl;
    }
};

class Bus : public Vehicle {
public:
    void busInfo() {
        cout << "Bus Route Number: 12" << endl;
        cout << "Passenger Capacity: 50" << endl;
    }
};

int main() {
    Car c1;
    Bus b1;

    c1.displayVehicleInfo();
    c1.carInfo();

    b1.displayVehicleInfo();
    b1.busInfo();

    return 0;
}
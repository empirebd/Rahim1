//question 09
#include <iostream>
#include <string>
using namespace std;

class Vehicle {
private:
    string vehicleType;

public:
    void setVehicleType(string vehicleType) {
        this->vehicleType = vehicleType;
    }
    void vehicleInfo() {
        cout << "Vehicle Type: " << vehicleType << endl;
    }
};

class Fare {
private:
    double fareAmount;

public:
    void setFareAmount(double fareAmount) {
        this->fareAmount = fareAmount;
    }
    void fareInfo() {
        cout << "Fare: " << fareAmount << " Taka" << endl;
    }
};

class Car : public Vehicle {
private:
    string brand;

public:
    void setBrand(string brand) {
        this->brand = brand;
    }
    void carInfo() {
        cout << "Car Brand: " << brand << endl;
    }
};

class Taxi : public Car, public Fare {
private:
    int taxiNumber;

public:
    void setTaxiNumber(int taxiNumber) {
        this->taxiNumber = taxiNumber;
    }
    void taxiInfo() {
        cout << "Taxi Number: " << taxiNumber << endl;
    }
};

int main() {
    Taxi t1;

    t1.setVehicleType("Motor Vehicle");
    t1.setBrand("Toyota");
    t1.setFareAmount(500);
    t1.setTaxiNumber(101);

    t1.vehicleInfo();
    t1.carInfo();
    t1.fareInfo();
    t1.taxiInfo();

    return 0;
}
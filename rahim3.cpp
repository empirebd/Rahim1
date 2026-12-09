//question 03
#include <iostream>
using namespace std;

class Shape {
protected:
    double dimension;

public:
    Shape(double dimension) {
        this->dimension = dimension;
    }

    virtual double calculateArea() = 0;

    virtual ~Shape() {}
};

class Square : public Shape {
public:
    Square(double side) : Shape(side) {}

    double calculateArea() override {
        return dimension * dimension;
    }
};

class Circle : public Shape {
public:
    Circle(double radius) : Shape(radius) {}

    double calculateArea() override {
        return 3.1416 * dimension * dimension;
    }
};

int main() {
    double side, radius;

    cout << "Enter the side of the square: ";
    cin >> side;
    cout << "Enter the radius of the circle: ";
    cin >> radius;

    Square s1(side);
    Circle c1(radius);

    cout << "Area of Square: " << s1.calculateArea() << endl;
    cout << "Area of Circle: " << c1.calculateArea() << endl;

    return 0;
}
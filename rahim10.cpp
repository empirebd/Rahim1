//question 11
#include <iostream>
using namespace std;

class Payment {
public:
    virtual void processPayment() = 0;

    virtual ~Payment() {}
};

class CreditCardPayment : public Payment {
public:
    void processPayment() override {
        cout << "Payment processed through Credit Card." << endl;
    }
};

class MobileBankingPayment : public Payment {
public:
    void processPayment() override {
        cout << "Payment processed through Mobile Banking." << endl;
    }
};

int main() {
    Payment* payment1 = new CreditCardPayment();
    Payment* payment2 = new MobileBankingPayment();

    payment1->processPayment();
    payment2->processPayment();

    delete payment1;
    delete payment2;

    return 0;
}

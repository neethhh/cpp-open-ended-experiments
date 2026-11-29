#include <iostream>
using namespace std;

class Payment {
public:
    virtual void makePayment(double amount) {
        cout << "Processing Payment" << endl;
    }
};

class CreditCard : public Payment {
public:
    void makePayment(double amount) override {
        cout << "Payment Mode: Credit Card" << endl;
        cout << "Amount Paid = " << amount << endl;
        cout << "Payment Successful" << endl;
    }
};

class UPI : public Payment {
public:
    void makePayment(double amount) override {
        cout << "Payment Mode: UPI" << endl;
        cout << "Amount Paid = " << amount << endl;
        cout << "Payment Successful" << endl;
    }
};

class Cash : public Payment {
public:
    void makePayment(double amount) override {
        cout << "Payment Mode: Cash" << endl;
        cout << "Amount Paid = " << amount << endl;
        cout << "Payment Successful" << endl;
    }
};

int main() {
    string mode;
    double amount;

    cin >> mode >> amount;

    Payment *p;

    if (mode == "CreditCard") {
        CreditCard c;
        p = &c;
        p->makePayment(amount);
    }
    else if (mode == "UPI") {
        UPI u;
        p = &u;
        p->makePayment(amount);
    }
    else if (mode == "Cash") {
        Cash c;
        p = &c;
        p->makePayment(amount);
    }

    return 0;
}
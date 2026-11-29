#include <iostream>
using namespace std;

class Payment {
public:
    virtual void processPayment(double amount, double rate) {
        cout << "Processing Payment" << endl;
    }
};

class UPIPayment : public Payment {
public:
    void processPayment(double amount, double rate) override {
        double charge = 0;
        double total = amount + charge;

        cout << "Transaction Charge = " << charge << endl;
        cout << "Total Amount = " << total << endl;
        cout << "Payment Status = Successful" << endl;
    }
};

class CardPayment : public Payment {
public:
    void processPayment(double amount, double rate) override {
        double charge = amount * rate / 100;

        cout << "Transaction Charge = " << charge << endl;
        cout << "Total Amount = " << amount + charge << endl;
        cout << "Payment Status = Successful" << endl;
    }
};

class NetBankingPayment : public Payment {
public:
    void processPayment(double amount, double rate) override {
        double charge = amount * rate / 100;

        cout << "Transaction Charge = " << charge << endl;
        cout << "Total Amount = " << amount + charge << endl;
        cout << "Payment Status = Successful" << endl;
    }
};

int main() {
    string mode;
    double amount, rate;

    cin >> mode >> amount >> rate;

    Payment *p;

    if (mode == "UPI") {
        UPIPayment u;
        p = &u;
        p->processPayment(amount, rate);
    }
    else if (mode == "Card") {
        CardPayment c;
        p = &c;
        p->processPayment(amount, rate);
    }
    else if (mode == "NetBanking") {
        NetBankingPayment n;
        p = &n;
        p->processPayment(amount, rate);
    }

    return 0;
}
#include <iostream>
using namespace std;

class Account {
public:
    virtual void calculateInterest(double balance, double rate) {
        cout << "Calculating Interest" << endl;
    }
};

class SavingsAccount : public Account {
public:
    void calculateInterest(double balance, double rate) override {
        double interest = balance * rate / 100;

        cout << "Interest = " << interest << endl;
        cout << "Final Balance = " << balance + interest << endl;
    }
};

class CurrentAccount : public Account {
public:
    void calculateInterest(double balance, double rate) override {
        double interest = 0;

        cout << "Interest = " << interest << endl;
        cout << "Final Balance = " << balance << endl;
    }
};

class FixedDepositAccount : public Account {
public:
    void calculateInterest(double balance, double rate) override {
        double interest = balance * rate / 100;

        cout << "Interest = " << interest << endl;
        cout << "Final Balance = " << balance + interest << endl;
    }
};

int main() {
    string type;
    double balance, rate;

    cin >> type >> balance >> rate;

    Account *a;

    if (type == "Savings") {
        SavingsAccount s;
        a = &s;
        a->calculateInterest(balance, rate);
    }
    else if (type == "Current") {
        CurrentAccount c;
        a = &c;
        a->calculateInterest(balance, rate);
    }
    else if (type == "FixedDeposit") {
        FixedDepositAccount f;
        a = &f;
        a->calculateInterest(balance, rate);
    }

    return 0;
}
#include <iostream>
using namespace std;

class Employee {
public:
    virtual void calculateSalary() {
        cout << "Calculating Salary" << endl;
    }
};

class Manager : public Employee {
    double basicSalary, bonus;

public:
    Manager(double b, double bo) {
        basicSalary = b;
        bonus = bo;
    }

    void calculateSalary() override {
        cout << "Total Salary = "
             << basicSalary + bonus << endl;
    }
};

class Developer : public Employee {
    double basicSalary, bonus;

public:
    Developer(double b, double bo) {
        basicSalary = b;
        bonus = bo;
    }

    void calculateSalary() override {
        cout << "Total Salary = "
             << basicSalary + bonus << endl;
    }
};

int main() {
    string type;
    double basic, bonus;

    cin >> type >> basic >> bonus;

    Employee *e;

    if (type == "Manager") {
        Manager m(basic, bonus);
        e = &m;
        e->calculateSalary();
    }
    else if (type == "Developer") {
        Developer d(basic, bonus);
        e = &d;
        e->calculateSalary();
    }

    return 0;
}
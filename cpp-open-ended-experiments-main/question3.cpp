#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void displayDetails() {
        cout << "Vehicle Details" << endl;
    }
};

class Car : public Vehicle {
    string brand, model;

public:
    Car(string b, string m) {
        brand = b;
        model = m;
    }

    void displayDetails() override {
        cout << "Vehicle: Car" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

class Bike : public Vehicle {
    string brand, model;

public:
    Bike(string b, string m) {
        brand = b;
        model = m;
    }

    void displayDetails() override {
        cout << "Vehicle: Bike" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

class Bus : public Vehicle {
    string brand, model;

public:
    Bus(string b, string m) {
        brand = b;
        model = m;
    }

    void displayDetails() override {
        cout << "Vehicle: Bus" << endl;
        cout << "Brand: " << brand << endl;
        cout << "Model: " << model << endl;
    }
};

int main() {
    string type, brand, model;

    cin >> type >> brand >> model;

    Vehicle *v;

    if (type == "Car") {
        Car c(brand, model);
        v = &c;
        v->displayDetails();
    }
    else if (type == "Bike") {
        Bike b(brand, model);
        v = &b;
        v->displayDetails();
    }
    else if (type == "Bus") {
        Bus bus(brand, model);
        v = &bus;
        v->displayDetails();
    }

    return 0;
}
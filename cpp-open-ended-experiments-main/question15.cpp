#include <iostream>
#include <exception>
using namespace std;

class InvalidAgeException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid Patient Age";
    }
};

class InvalidQuantityException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid Quantity";
    }
};

class InvalidAmountException : public exception {
public:
    const char* what() const noexcept override {
        return "Negative Billing Amount";
    }
};

class Hospital {
    int age;
    double consultation, lab, medicine;

public:
    Hospital(int a, double c, double l, double m) {
        age = a;
        consultation = c;
        lab = l;
        medicine = m;
    }

    void generateBill() {
        if (age < 0 || age > 120) {
            throw InvalidAgeException();
        }

        if (consultation < 0 || lab < 0 || medicine < 0) {
            throw InvalidAmountException();
        }

        double total = consultation + lab + medicine;

        cout << "Total Hospital Bill = " << total << endl;
        cout << "Bill Generated Successfully" << endl;
    }
};

int main() {
    int age;
    double consultation, lab, medicine;

    cin >> age >> consultation >> lab >> medicine;

    try {
        Hospital h(age, consultation, lab, medicine);
        h.generateBill();
    }
    catch (const InvalidAgeException& e) {
        cout << "Exception: " << e.what() << endl;
    }
    catch (const InvalidAmountException& e) {
        cout << "Exception: " << e.what() << endl;
    }
    catch (const InvalidQuantityException& e) {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
#include <iostream>
#include <exception>
using namespace std;

class InvalidQuantityException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid Quantity";
    }
};

class InsufficientStockException : public exception {
public:
    const char* what() const noexcept override {
        return "Insufficient Stock";
    }
};

class InvalidPriceException : public exception {
public:
    const char* what() const noexcept override {
        return "Invalid Product Price";
    }
};

int main() {
    double price;
    int quantity, stock;

    cin >> price >> quantity >> stock;

    try {
        if (price <= 0) {
            throw InvalidPriceException();
        }

        if (quantity <= 0) {
            throw InvalidQuantityException();
        }

        if (quantity > stock) {
            throw InsufficientStockException();
        }

        cout << "Order Confirmed" << endl;
        cout << "Total Amount = " << price * quantity << endl;
        cout << "Remaining Stock = " << stock - quantity << endl;
    }
    catch (const InvalidPriceException& e) {
        cout << "Exception: " << e.what() << endl;
    }
    catch (const InvalidQuantityException& e) {
        cout << "Exception: " << e.what() << endl;
    }
    catch (const InsufficientStockException& e) {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
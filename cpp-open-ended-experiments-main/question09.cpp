#include <iostream>
using namespace std;

int main() {
    int a, b;

    cin >> a >> b;

    try {
        if (b == 0) {
            throw "Division by zero is not allowed.";
        }

        cout << "Result = " << (double)a / b << endl;
    }
    catch (const char *msg) {
        cout << "Exception: " << msg << endl;
    }

    return 0;
}
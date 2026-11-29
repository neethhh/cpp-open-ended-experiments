#include <iostream>
using namespace std;

class InvalidMarksException {
public:
    const char* what() {
        return "Marks must be between 0 and 100.";
    }
};

int main() {
    int n, marks;
    int total = 0;
    double average;

    cin >> n;

    try {
        for (int i = 0; i < n; i++) {
            cin >> marks;

            if (marks < 0 || marks > 100) {
                throw InvalidMarksException();
            }

            total += marks;
        }

        average = (double)total / n;

        cout << "Total = " << total << endl;
        cout << "Average = " << average << endl;

        if (average >= 90)
            cout << "Grade = A+" << endl;
        else if (average >= 80)
            cout << "Grade = A" << endl;
        else if (average >= 70)
            cout << "Grade = B" << endl;
        else if (average >= 60)
            cout << "Grade = C" << endl;
        else if (average >= 50)
            cout << "Grade = D" << endl;
        else
            cout << "Grade = F" << endl;
    }
    catch (InvalidMarksException e) {
        cout << "Exception: " << e.what() << endl;
    }

    return 0;
}
#include <iostream>
using namespace std;

// Template Class
template <class T>
class Calculator {
    T num1, num2;
public:
    Calculator(T n1, T n2) {
        num1 = n1;
        num2 = n2;
    }

    void displayResult() {
        cout << "Numbers: " << num1 << " and " << num2 << endl;
        cout << "Addition: " << num1 + num2 << endl;
        cout << "Subtraction: " << num1 - num2 << endl;
        cout << "Multiplication: " << num1 * num2 << endl;
        cout << "Division: " << num1 / num2 << endl;
        cout << "--------------------------" << endl;
    }
};

int main() {
    // Integer type
    Calculator<int> intCalc(20, 10);
    cout << "Integer results:" << endl;
    intCalc.displayResult();

    // Float type
    Calculator<float> floatCalc(7.5, 2.2);
    cout << "Float results:" << endl;
    floatCalc.displayResult();

    // Double type
    Calculator<double> doubleCalc(17.5, 1.5);
    cout << "Double results:" << endl;
    doubleCalc.displayResult();

    return 0;
}

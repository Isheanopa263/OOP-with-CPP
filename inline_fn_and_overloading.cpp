#include <iostream>
using namespace std;
// Inline function to calculate square of a number
inline int square(int x) {
    return x * x;
}
// Function Overloading examples
int add(int a, int b) {
    return a + b;
}
double add(double a, double b) {
    return a + b;
}
int add(int a, int b, int c) {
    return a + b + c;
}
int main() {
    cout << "Inline Function Example:" << endl;
    cout << "Square of 8 = " << square(8) << endl;
    cout << "Square of 12 = " << square(12) << endl;

    cout << "\nFunction Overloading Example:" << endl;
    cout << "Addition of 4 and 7 = " << add(4, 7) << endl;
    cout << "Addition of 3.5 and 4.7 = " << add(3.5, 4.7) << endl;
    cout << "Addition of 3, 6 and 9 = " << add(3, 6, 9) << endl;

    return 0;
}
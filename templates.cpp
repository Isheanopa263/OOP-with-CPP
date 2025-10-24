#include <iostream>
using namespace std;
// Function template to find maximum of two values
template <class T>
T getMax(T a, T b) {
    return (a > b) ? a : b;
}
int main() {
    cout << "Maximum of 15 and 25 is: " << getMax(15, 25) << endl;
    cout << "Maximum of 5.5 and 2.3 is: " << getMax(5.7, 2.8) << endl;
    cout << "Maximum of 'A' and 'Z' is: " << getMax('A', 'Z') << endl;
    return 0;
}

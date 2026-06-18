// Day 25 - Exception Handling
#include <iostream>
using namespace std;
float divide(float a, float b) {
    if (b == 0) throw runtime_error("Division by zero!");
    return a / b;
}
int main() {
    try {
        cout << divide(10, 2) << endl;
        cout << divide(5, 0) << endl;
    } catch (runtime_error& e) {
        cout << "Error: " << e.what() << endl;
    }
    return 0;
}

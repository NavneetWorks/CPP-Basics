// Day 09 - Functions
#include <iostream>
using namespace std;
int add(int a, int b) { return a + b; }
float divide(float a, float b) { return b != 0 ? a/b : 0; }
int main() {
    cout << "add(10,5) = " << add(10,5) << endl;
    cout << "divide(10,3) = " << divide(10,3) << endl;
    return 0;
}

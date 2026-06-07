// Day 14 - Pointers
#include <iostream>
using namespace std;
void increment(int* p) { (*p)++; }
int main() {
    int x = 10;
    cout << "Before: " << x << endl;
    increment(&x);
    cout << "After:  " << x << endl;
    return 0;
}

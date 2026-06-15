// Day 22 - Templates
#include <iostream>
using namespace std;
template <typename T>
T maxOf(T a, T b) { return a > b ? a : b; }
int main() {
    cout << maxOf(3, 7) << endl;
    cout << maxOf(3.5, 2.1) << endl;
    cout << maxOf('a', 'z') << endl;
    return 0;
}

// Day 10 - Recursion
#include <iostream>
using namespace std;
int factorial(int n) { return n <= 1 ? 1 : n * factorial(n-1); }
int fibonacci(int n) { return n <= 1 ? n : fibonacci(n-1) + fibonacci(n-2); }
int main() {
    cout << "5! = " << factorial(5) << endl;
    cout << "Fib(7) = " << fibonacci(7) << endl;
    return 0;
}

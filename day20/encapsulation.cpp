// Day 20 - Encapsulation
#include <iostream>
using namespace std;
class BankAccount {
    string owner; double balance;
public:
    BankAccount(string o, double b) : owner(o), balance(b) {}
    void deposit(double a) { if (a > 0) balance += a; }
    void withdraw(double a) { if (a <= balance) balance -= a; }
    double getBalance() { return balance; }
    string getOwner() { return owner; }
};
int main() {
    BankAccount acc("Navneet", 1000.0);
    acc.deposit(500); acc.withdraw(200);
    cout << acc.getOwner() << "'s balance: " << acc.getBalance() << endl;
    return 0;
}

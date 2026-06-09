// Day 16 - OOP: Classes and Objects
#include <iostream>
using namespace std;
class Car {
public:
    string brand; int speed;
    Car(string b, int s) : brand(b), speed(s) {}
    void show() { cout << brand << " - " << speed << " km/h" << endl; }
};
int main() {
    Car c1("Toyota", 120), c2("BMW", 200);
    c1.show(); c2.show();
    return 0;
}

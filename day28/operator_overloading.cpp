// Day 28 - Operator Overloading
#include <iostream>
using namespace std;
class Vector2D {
public:
    float x, y;
    Vector2D(float x, float y) : x(x), y(y) {}
    Vector2D operator+(const Vector2D& v) { return Vector2D(x+v.x, y+v.y); }
    void print() { cout << "(" << x << ", " << y << ")" << endl; }
};
int main() {
    Vector2D v1(1, 2), v2(3, 4);
    (v1 + v2).print();
    return 0;
}

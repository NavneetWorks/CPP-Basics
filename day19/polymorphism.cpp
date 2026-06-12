// Day 19 - Polymorphism
#include <iostream>
using namespace std;
class Shape {
public:
    virtual float area() = 0;
    void show() { cout << "Area: " << area() << endl; }
};
class Circle : public Shape {
    float r;
public:
    Circle(float r) : r(r) {}
    float area() override { return 3.14f * r * r; }
};
class Rectangle : public Shape {
    float l, w;
public:
    Rectangle(float l, float w) : l(l), w(w) {}
    float area() override { return l * w; }
};
int main() {
    Shape* s1 = new Circle(5);
    Shape* s2 = new Rectangle(4, 6);
    s1->show(); s2->show();
    delete s1; delete s2;
    return 0;
}

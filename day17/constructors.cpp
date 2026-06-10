// Day 17 - Constructors and Destructors
#include <iostream>
using namespace std;
class Box {
    int l, w, h;
public:
    Box(int l, int w, int h) : l(l), w(w), h(h) { cout << "Box created" << endl; }
    ~Box() { cout << "Box destroyed" << endl; }
    int volume() { return l * w * h; }
};
int main() {
    Box b(3, 4, 5);
    cout << "Volume: " << b.volume() << endl;
    return 0;
}

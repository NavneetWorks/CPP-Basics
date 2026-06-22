// Day 29 - Smart Pointers
#include <iostream>
#include <memory>
using namespace std;
class Resource {
public:
    Resource() { cout << "Acquired" << endl; }
    ~Resource() { cout << "Released" << endl; }
    void use() { cout << "Using resource" << endl; }
};
int main() {
    { unique_ptr<Resource> p = make_unique<Resource>(); p->use(); }
    shared_ptr<Resource> p2 = make_shared<Resource>();
    shared_ptr<Resource> p3 = p2;
    cout << "Ref count: " << p2.use_count() << endl;
    return 0;
}

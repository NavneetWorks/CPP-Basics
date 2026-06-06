// Day 13 - Strings
#include <iostream>
#include <string>
using namespace std;
int main() {
    string s = "Hello C++";
    cout << "Length: " << s.length() << endl;
    cout << "Substr: " << s.substr(0, 5) << endl;
    cout << "Find 'C': " << s.find('C') << endl;
    return 0;
}

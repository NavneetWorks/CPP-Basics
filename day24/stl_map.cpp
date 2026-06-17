// Day 24 - STL: map
#include <iostream>
#include <map>
using namespace std;
int main() {
    map<string, int> marks;
    marks["Navneet"] = 95; marks["Rahul"] = 88; marks["Priya"] = 92;
    for (auto& p : marks)
        cout << p.first << ": " << p.second << endl;
    return 0;
}

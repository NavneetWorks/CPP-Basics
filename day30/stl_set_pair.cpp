// Day 30 - STL: set and pair (30 days recap)
#include <iostream>
#include <set>
#include <utility>
using namespace std;
int main() {
    set<int> s = {5, 3, 8, 1, 3, 5};  // duplicates auto-removed
    cout << "Set: ";
    for (int x : s) cout << x << " ";
    cout << endl;

    pair<string, int> p = {"C++ Level", 30};
    cout << p.first << ": Day " << p.second << " complete!" << endl;
    return 0;
}

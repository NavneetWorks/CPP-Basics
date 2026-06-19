// Day 26 - File Handling
#include <iostream>
#include <fstream>
using namespace std;
int main() {
    ofstream fout("notes.txt");
    fout << "C++ File Handling\nRead and write files easily.\n";
    fout.close();
    ifstream fin("notes.txt");
    string line;
    while (getline(fin, line)) cout << line << endl;
    fin.close();
    return 0;
}

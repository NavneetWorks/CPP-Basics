// Day 11 - Arrays
#include <iostream>
using namespace std;
int main() {
    int arr[] = {5,3,8,1,9,2,7};
    int n = 7, mx = arr[0], mn = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > mx) mx = arr[i];
        if (arr[i] < mn) mn = arr[i];
    }
    cout << "Max: " << mx << ", Min: " << mn << endl;
    return 0;
}

// Given integer a, output first 'a' odd numbers separated by comma.
// Examples:
// input 1 -> 1
// input 2 -> 1, 3
// input 4 -> 1, 3, 5, 7

#include <bits/stdc++.h>

using namespace std;

int main() {
    cout << "Enter a: ";
    long long a;
    cin >> a;

    if (a < 0) {
        cout << "Invalid input\n";
        return 1;
    }

    bool first = true;
    for (long long i = 0; i < a; i++) {
        long long val = 2 * i + 1;
        if (!first) cout << ", ";
        cout << val;
        first = false;
    }

    cout << endl;
    return 0;
}

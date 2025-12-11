// Given integer a:
// - if a is odd -> output first a odd numbers
// - if a is even -> output first (a-1) odd numbers
// Examples:
// a=1 -> 1
// a=2 -> 1
// a=3 -> 1, 3, 5
// a=4 -> 1, 3, 5

#include <bits/stdc++.h>
using namespace std;

int main() {
    cout << "Enter a: ";
    long long a;
    cin >> a;

    if (a <= 0) {
        cout << "" << endl;
        return 0;
    }

    long long count = (a % 2 == 1) ? a : (a - 1);

    bool first = true;
    for (long long i = 0; i < count; i++) {
        long long val = 2 * i + 1;
        if (!first) cout << ", ";
        cout << val;
        first = false;
    }

    cout << endl;
    return 0;
}

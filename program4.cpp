// Given a list of integers (comma separated or [1,2,3] style), produce a mapping 1..9 -> count of numbers divisible by that key.
// Example input: 1,2,8,9,12,46,76,82,15,20,30
// Output: {1: 11, 2: 8, 3: 4, 4: 4, 5: 3, 6: 2, 7: 0, 8: 1, 9: 1}
#include<bits/stdc++.h>
using namespace std;

vector<int> parseInput(string s) {
    if (s.size() >= 2 && s.front() == '[' && s.back() == ']') {
        s = s.substr(1, s.size() - 2);
    }

    vector<int> nums;
    stringstream ss(s);
    string part;

    while (getline(ss, part, ',')) {
        try {
            nums.push_back(stoi(part));
        } catch (...) {}
    }
    return nums;
}

int main() {
    cout << "Enter list of integers (e.g. 1,2,8,9):\n";
    string line;
    getline(cin, line);

    vector<int> nums = parseInput(line);

    int count[10] = {0};

    for (int n : nums) {
        for (int d = 1; d <= 9; d++) {
            if (n % d == 0) count[d]++;
        }
    }

    cout << "{";
    for (int d = 1; d <= 9; d++) {
        cout << d << ": " << count[d];
        if (d != 9) cout << ", ";
    }
    cout << "}" << endl;

    return 0;
}

// Codeforces: https://codeforces.com/contest/2110/B
// Problem: Down with Brackets
// Submission: https://codeforces.com/contest/2110/submission/323945760
// Language: C++20 (GCC 13-64)
// Submitted: 2025-06-11T18:03:42.000Z
// Rating: 900
#include <iostream>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int balance = 0, topLevels = 0;

        for (char c : s) {
            if (c == '(') balance++;
            else balance--;
            if (balance == 0) topLevels++;
        }

        // If there's more than one top-level balanced block => breakable
        if (topLevels > 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}

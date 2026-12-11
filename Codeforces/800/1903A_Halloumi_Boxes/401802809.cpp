// Codeforces: https://codeforces.com/contest/1903/A
// Problem: Halloumi Boxes
// Submission: https://codeforces.com/contest/1903/submission/401802809
// Language: C++20 (GCC 13-64)
// Submitted: 2026-12-11T20:13:45.000Z
// Rating: 800
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        vector<int> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        if (k < 2) {
            if (is_sorted(a.begin(), a.end())) {
                cout << "YES" << endl;
            } else {
                cout << "NO" << endl;
            }
        } else {
            cout << "YES" << endl;
        }
    }
    return 0;
}


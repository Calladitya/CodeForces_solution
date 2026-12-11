// Codeforces: https://codeforces.com/contest/2114/A
// Problem: Square Year
// Submission: https://codeforces.com/contest/2114/submission/323680738
// Language: C++20 (GCC 13-64)
// Submitted: 2025-06-09T18:51:17.000Z
// Rating: 800
#include <iostream>
#include <string>
using namespace std;

int main() {
    int t; 
    cin >> t;

    while (t--) {
        string s; 
        cin >> s;
        
        int year = stoi(s);
        bool found = false;

        for (int a = 0; a <= 99 && !found; ++a) {
            for (int b = 0; b <= 99 && !found; ++b) {
                if ((a + b) * (a + b) == year) {
                    cout << a << " " << b << "\n";
                    found = true;
                }
            }
        }

        if (!found) cout << -1 << "\n";
    }

    return 0;
}

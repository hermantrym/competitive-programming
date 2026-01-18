#include <bits/stdc++.h>

using namespace std;

/* * Author: Herman
 * Problem: CSES - Weird Algorithm
 */

void solve() {
    // We use long long because 3n + 1 can exceed the 32-bit integer limit 
    // (approx 2*10^9), even if the initial n is only 10^6.
    long long n;
    if (!(cin >> n)) return;

    while (true) {
        cout << n;
        if (n == 1) break;
        cout << " ";
        
        if (n % 2 == 0) {
            n /= 2;
        } else {
            n = n * 3 + 1;
        }
    }
    cout << endl;
}

int main() {
    // Fast I/O for maximum performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t = 1;
    // cin >> t; // Only one test case for this problem
    while (t--) {
        solve();
    }
    return 0;
}

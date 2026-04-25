#include <iostream>

using namespace std;

void solve() {
    int t;
    if (!(cin >> t)) return;

    while (t--) {
        int n;
        cin >> n;

        // If n is even, it mathematically fails the parity check.
        if (n % 2 == 0) {
            cout << -1 << "\n";
        } else {
            // If n is odd, the identity permutation is a valid construction.
            for (int i = 1; i <= n; ++i) {
                cout << i << (i == n ? "" : " ");
            }
            cout << "\n";
        }
    }
}

int main() {
    // Standard I/O optimization. Don't let slow I/O bottleneck O(N) logic.
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

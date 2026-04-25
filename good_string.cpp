#include <iostream>
#include <string>

using namespace std;

void solve() {
    int t;
    if (!(cin >> t)) return;

    while (t--) {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;

        int ops_needed = 0;
        int current_streak = 1;

        for (int i = 1; i < n; ++i) {
            if (s[i] == s[i - 1]) {
                current_streak++;
            } else {
                ops_needed += current_streak / 2;
                current_streak = 1;
            }
        }
        
        // Account for the final block
        ops_needed += current_streak / 2;

        if (ops_needed <= k) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}

int main() {
    // Ruthlessly optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int t;
    if (!(cin >> t)) return;

    while (t--) {
        int n;
        cin >> n;

        // Space allocation
        vector<int> a(n), b(n);
        vector<int> pos(n + 1);

        // Map the elements of 'a' to their positions
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            pos[a[i]] = i;
        }

        for (int i = 0; i < n; ++i) {
            cin >> b[i];
        }

        int max_len = 1;
        int current_len = 1;

        // Find the longest contiguous subarray in 'b' with strictly increasing positions in 'a'
        for (int i = 1; i < n; ++i) {
            if (pos[b[i]] > pos[b[i - 1]]) {
                current_len++;
                max_len = max(max_len, current_len);
            } else {
                current_len = 1;
            }
        }

        // The remaining elements must be moved
        cout << n - max_len << "\n";
    }
}

int main() {
    // Ruthless I/O optimization
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

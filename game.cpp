#include <iostream>
#include <cstdlib>

using namespace std;

// Evaluates the mathematical invariant to check if a position is winning
bool is_W(long long p) {
    if (p % 2 != 0) return false;                  // Odd numbers are losing
    if ((p & (p - 1)) == 0) return false;          // Powers of 2 are losing
    int k = __builtin_ctzll(p);                    // Count trailing zeros
    return (k % 2 != 0);                           // Winning if trailing zeros count is odd
}

void solve() {
    long long n;
    while (cin >> n) {
        if (is_W(n)) {
            cout << "first" << endl;
            long long p = n;
            while (true) {
                // We hold a winning position. Trap Bob.
                long long half = p / 2;
                long long a = 1ULL << (63 - __builtin_clzll(half));
                long long b = half - a;
                long long c = half;
                
                // Print split and flush automatically via endl
                cout << a << " " << b << " " << c << endl;
                
                // Read Bob's forced losing split
                long long x, y, z;
                cin >> x >> y >> z;
                if (x == 0 && y == 0 && z == 0) break; 
                if (x == -1 && y == -1 && z == -1) exit(0);
                
                // Pick the winning trajectory out of Bob's garbage split
                if (is_W(x)) p = x;
                else if (is_W(y)) p = y;
                else p = z;
            }
        } else {
            cout << "second" << endl;
            while (true) {
                // Bob moves first from a losing position
                long long x, y, z;
                cin >> x >> y >> z;
                if (x == 0 && y == 0 && z == 0) break;
                if (x == -1 && y == -1 && z == -1) exit(0);
                
                // Steal the winning trajectory
                long long p;
                if (is_W(x)) p = x;
                else if (is_W(y)) p = y;
                else p = z;
                
                // Spring the trap
                long long half = p / 2;
                long long a = 1ULL << (63 - __builtin_clzll(half));
                long long b = half - a;
                long long c = half;
                
                cout << a << " " << b << " " << c << endl;
            }
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

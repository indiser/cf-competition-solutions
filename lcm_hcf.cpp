#include <iostream>
#include <cmath>

using namespace std;

void solve() {
    unsigned long long n;
    if (!(cin >> n)) return;

    unsigned long long temp = n;
    unsigned long long B = 1;

    // Factor out primes up to 10^6
    for (unsigned long long i = 2; i * i <= temp && i <= 1000000; ++i) {
        if (temp % i == 0) {
            int count = 0;
            while (temp % i == 0) {
                count++;
                temp /= i;
            }
            // For every pair of identical primes, multiply B
            for (int j = 0; j < count / 2; ++j) {
                B *= i;
            }
        }
    }

    // Check if the remaining massive factor is a perfect square
    unsigned long long sq = round(sqrt(temp));
    if (sq * sq == temp) {
        B *= sq;
    }

    // A is the square-free anchor
    unsigned long long A = n / (B * B);
    
    // Calculate the smallest x > n
    unsigned long long x = A * (B + 1) * (B + 1);

    cout << x << "\n";
}

int main() {
    // Standard I/O optimization
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}

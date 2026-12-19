#include <iostream>

using namespace std;

int main() {
    long long n;
    cin >> n;

    long long base = 2;
    long long result = 1;
    long long mod = 1000000007;

    while (n > 0) {
        // If n is odd, multiply result with current base
        if (n % 2 == 1) {
            result = (result * base) % mod;
        }
        // Square the base and halve n
        base = (base * base) % mod;
        n /= 2;
    }

    cout << result << '\n';
    return 0;
}


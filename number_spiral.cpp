#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    // Optional: speeds up I/O for large test suites (t up to 10^5)
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long x, y;
        cin >> y >> x;
        long long n = max(y, x);
        
        if (n % 2 == 0) {
            if (y == n) {
                cout << (n * n) - (x - 1) << '\n';
            } else {
                cout << ((n - 1) * (n - 1)) + y << '\n'; 
            }
        } else {
            if (y == n) {
                cout << ((n - 1) * (n - 1)) + x << '\n';
            } else {
                cout << (n * n) - (y - 1) << '\n';
            }
        }
    }
    return 0;
}


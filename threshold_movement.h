#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> w(n);
        for (int i = 0; i < n; i++) {
            cin >> w[i];
        }

        if (n % 2 != 0) {
            cout << "NO" << '\n';
            continue;
        }

        int maxEven = INT_MIN; // even 1-indexed positions -> odd array indices (1,3,5,...)
        int minOdd  = INT_MAX; // odd 1-indexed positions  -> even array indices (0,2,4,...)

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0) {
                // 1-indexed position i+1 is odd
                minOdd = min(minOdd, w[i]);
            } else {
                // 1-indexed position i+1 is even
                maxEven = max(maxEven, w[i]);
            }
        }

        if (minOdd - maxEven >= 2) {
            cout << "YES" << '\n';
            // a valid k would be maxEven + 1
        } else {
            cout << "NO" << '\n';
        }
    }
    return 0;
}
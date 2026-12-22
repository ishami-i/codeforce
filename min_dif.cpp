#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, s;
        cin >> n >> s;

        long long min_sum = (n * (n + 1)) / 2;

        if (min_sum > s) {
            cout << -1 << '\n';
        } else {
            long long rem = s - min_sum;
            long long add = rem / n;
            long long extra = rem % n;

            for (long long i = 1; i <= n; ++i) {
                long long val = i + add;
                // Add 1 to the last 'extra' elements to keep it sorted and distinct
                if (i > n - extra) {
                    val++;
                }
                cout << val << (i == n ? "" : " ");
            }
            cout << '\n';
        }
    }

    return 0;
}

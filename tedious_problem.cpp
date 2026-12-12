#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    long long x;
    cin >> n >> x;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // dp[i][j] stores the previous state (0, 1, or 2) that validly leads to state j at index i
    // -1 means unreachable
    vector<vector<int>> dp(n, vector<int>(3, -1));
    
    // Base case: at index 0, all 3 operations are valid starting points
    dp[0][0] = dp[0][1] = dp[0][2] = 0;

    auto apply = [&](long long val, int op) {
        if (op == 1) return val + x;
        if (op == 2) return val * x;
        return val;
    };

    for (int i = 1; i < n; i++) {
        for (int curr_op = 0; curr_op < 3; curr_op++) {
            long long curr_val = apply(a[i], curr_op);
            for (int prev_op = 0; prev_op < 3; prev_op++) {
                if (dp[i - 1][prev_op] != -1) {
                    long long prev_val = apply(a[i - 1], prev_op);
                    if (prev_val <= curr_val) {
                        dp[i][curr_op] = prev_op;
                        break; // Found a valid transition
                    }
                }
            }
        }
    }

    // Check if any state at the last index is reachable
    int last_op = -1;
    for (int op = 0; op < 3; op++) {
        if (dp[n - 1][op] != -1) {
            last_op = op;
            break;
        }
    }

    if (last_op == -1) {
        cout << -1 << "\n";
        return;
    }

    // Reconstruct the answer backwards
    string ans = "";
    char symbols[3] = {'-', '+', '*'};
    for (int i = n - 1; i >= 0; i--) {
        ans += symbols[last_op];
        last_op = dp[i][last_op];
    }
    reverse(ans.begin(), ans.end());
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

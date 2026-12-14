#include <iostream>
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    map<int, vector<int>> positions;
    map<int, int> last_seen;

    long long ans = 0;
    int L = 0;

    for (int j = 0; j < n; j++) {
        auto& vec = positions[a[j]];
        // Subarray (i+1 ... j-1) is valid iff i + 1 >= L, i.e., i >= L - 1
        auto it = lower_bound(vec.begin(), vec.end(), L - 1);
        ans += (vec.end() - it);

        vec.push_back(j);
        if (last_seen.count(a[j])) {
            L = max(L, last_seen[a[j]] + 1);
        }
        last_seen[a[j]] = j;
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

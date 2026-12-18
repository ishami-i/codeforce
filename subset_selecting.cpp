#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    
    // Frequency array to store counts of each element (0 to n)
    vector<int> count(n + 2, 0);
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        if (x <= n + 1) {
            count[x]++;
        }
    }
    
    int prefix_count = 0;
    int max_mex = 0;
    
    // Check each possible maximum value sequentially from 0
    for (int v = 0; v <= n; v++) {
        if (count[v] >= 1) {
            prefix_count += count[v];
            // Check if there are enough elements <= v to support all groups up to v
            if (prefix_count >= (v + 1) * k) {
                max_mex = v + 1;
            } else {
                break; // Not enough total elements to satisfy group sizes
            }
        } else {
            break; // Element 'v' is missing entirely
        }
    }
    
    cout << max_mex << '\n';
}

int main() {
    // Optimize standard I/O operations for performance
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;

        string wrd;
        cin >> wrd;

        // Prefix sum of 'o's: pref_o[i] = number of 'o's in wrd[0 ... i-1]
        vector<int> pref_o(n + 1, 0);
        int last_l = -1;
        for (int i = 0; i < n; ++i) {
            pref_o[i + 1] = pref_o[i] + (wrd[i] == 'o' ? 1 : 0);
            if (wrd[i] == 'l') {
                last_l = i;
            }
        }

        long long cres = 0;

        // Helper lambda to evaluate placing 'l' at a fixed index j
        auto evaluate_l = [&](int j) {
            if (j <= 0) return;
            int cost_l = (wrd[j] == 'l' ? 0 : 1);
            
            // Try every index i < j as the position for 'w'
            for (int i = 1; i < j; ++i) {
                int cost_w = (wrd[i] == 'w' ? 0 : 1);
                long long total_wl_cost = cost_w + cost_l;

                if (total_wl_cost <= k) {
                    long long rem_k = k - total_wl_cost;
                    // Before index i, there are 'i' total characters.
                    // We already have pref_o[i] 'o's and can convert up to rem_k others.
                    long long max_o = min((long long)i, (long long)pref_o[i] + rem_k);
                    
                    if (max_o >= 1) {
                        cres = max(cres, max_o + 2);
                    }
                }
            }
        };

        // Case 1: Use the rightmost existing 'l' (if one exists)
        if (last_l != -1) {
            evaluate_l(last_l);
        }

        // Case 2: Put 'l' at the very end of the string (n - 1)
        if (last_l != n - 1) {
            evaluate_l(n - 1);
        }

        cout << cres << "\n";
    }

    return 0;
}

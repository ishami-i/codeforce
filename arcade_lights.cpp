#include <iostream>
#include <string>
#include <vector>

using namespace std;

void solve() {
    int n;
    cin >> n;
    string s, a, b;
    cin >> s >> a >> b;

    if (a == b) {
        cout << "YES\n";
        return;
    }

    // 1. Unique parity vector p[0..n-2] of switch presses
    vector<int> p(n - 1, 0);
    int cur = 0;
    for (int i = 0; i < n - 1; i++) {
        cur ^= (a[i] - '0') ^ (b[i] - '0');
        p[i] = cur;
    }
    // Check last light parity
    if ((cur ^ (a[n - 1] - '0') ^ (b[n - 1] - '0')) != 0) {
        cout << "NO\n";
        return;
    }

    vector<int> x(n - 1), y(n - 1), req(n - 1);
    for (int i = 0; i < n - 1; i++) {
        x[i] = (a[i] - '0') ^ (a[i + 1] - '0');
        y[i] = (b[i] - '0') ^ (b[i + 1] - '0');
        req[i] = (s[i] == 'D' ? 1 : 0);
    }

    // 2. Which switches can be used at least once?
    // A switch i can be pressed if it starts active (x[i] == req[i]) OR ends active (y[i] == req[i]),
    // OR can be unlocked by a chain from an active switch.
    // Wait: if x[i] != req[i] and y[i] != req[i], i can ONLY be pressed if BOTH i-1 and i+1 are pressed
    // (to toggle x[i] to req[i] and back to != req[i]).
    // Even simpler: any switch with x[i] == req[i] or y[i] == req[i] is valid if its component has a starter,
    // EXCEPT a bridge i with p[i] == 0 and x[i] != req[i] (which also has y[i] != req[i] since p[i-1]^p[i+1] = x[i]^y[i] = 0
    // when p[i-1] = p[i+1] = 1).
    
    // Check which switches are "usable" (can have c[i] >= 1):
    // First, any switch with p[i] == 1 MUST have c[i] >= 1.
    // Can a switch i with p[i] == 0 have c[i] >= 2 (acting as a bridge)?
    // Only if it can be pressed twice:
    // - If x[i] == req[i], we can press i (1st time), which flips x[i+1] (or x[i-1]). To press i a 2nd time,
    //   x[i] must still be req[i] at the end (y[i] == req[i]), meaning p[i-1] ^ p[i+1] == 0!
    // - If x[i] != req[i], to press i twice, we need y[i] == req[i] (impossible if p[i-1]==p[i+1]==1) OR
    //   both i-1 and i+1 are pressed so x[i] flips to req[i] (press i twice!) and flips back to != req[i]!
    //   Wait: if x[i] flips to req[i], we can press i TWICE immediately while x[i] == req[i]!
    //   And then the other neighbor flips x[i] back!
    // Thus, ANY switch i can be pressed an even number of times (c[i] >= 2) if at least one neighbor is pressed,
    // OR x[i] == req[i] == y[i]!
    // Wait: what if x[i] == req[i], p[i] == 0, and we press i once to unlock i+1 (where p[i+1] == 1, p[i-1] == 0)?
    // Then y[i] = x[i] ^ p[i-1] ^ p[i+1] = req[i] ^ 0 ^ 1 != req[i]!
    // If y[i] != req[i], after i+1 is pressed, x[i] becomes != req[i], so i is LOCKED and CANNOT be pressed a 2nd time!
    
    // Let's capture this exact condition:
    // For c[i] >= 1 to be possible:
    // - If c[i] is odd (p[i] == 1): we just need x[i] == req[i] at the moment of press (so at least one switch in the
    //   connected component of usable switches has x[j] == req[j]).
    // - If c[i] is even (p[i] == 0) and we want c[i] >= 2 (i.e. i acts as a bridge):
    //   * Case A: x[i] == req[i] AND y[i] == req[i] (both neighbors have same parity, so x[i] returns to req[i], allowing 2nd press!)
    //   * Case B: x[i] != req[i] AND y[i] != req[i], AND both i-1 and i+1 are usable (one unlocks x[i], i presses twice, other relocks x[i]).
    //   * Note: if x[i] != y[i] and p[i] == 0, one of {x[i], y[i]} equals req[i] and the other does NOT!
    //     - If x[i] == req[i] and y[i] != req[i]: i starts unlocked, presses once, neighbor flips x[i] to != req[i], i can NEVER press a 2nd time! So c[i] CANNOT be even >= 2!
    //     - If x[i] != req[i] and y[i] == req[i]: neighbor flips x[i] to req[i], i presses once, i can NEVER press a 2nd time because it started locked! So c[i] CANNOT be even >= 2!
    // BINGO! A switch with p[i] == 0 can be a bridge (c[i] >= 2) ONLY IF x[i] == y[i] (i.e. p[i-1] == p[i+1])!

    vector<bool> can_bridge(n - 1, false);
    for (int i = 0; i < n - 1; i++) {
        if (p[i] == 1) {
            can_bridge[i] = true;
        } else {
            // p[i] == 0: can only have c[i] >= 2 if x[i] == y[i]
            if (x[i] == y[i]) {
                if (x[i] == req[i]) {
                    can_bridge[i] = true;
                } else {
                    // Needs both neighbors i-1 and i+1 to exist and be usable
                    if (i - 1 >= 0 && i + 1 < n - 1) {
                        can_bridge[i] = true;
                    }
                }
            }
        }
    }

    // Refine can_bridge: if p[i] == 0 and x[i] != req[i], it needs BOTH i-1 and i+1 to have can_bridge == true
    bool changed = true;
    while (changed) {
        changed = false;
        for (int i = 0; i < n - 1; i++) {
            if (p[i] == 0 && can_bridge[i] && x[i] != req[i]) {
                if (i - 1 < 0 || i + 1 >= n - 1 || !can_bridge[i - 1] || !can_bridge[i + 1]) {
                    can_bridge[i] = false;
                    changed = true;
                }
            }
        }
    }

    // Finally, every connected component of can_bridge switches that contains at least one p[i] == 1
    // MUST contain at least one starter switch (x[j] == req[j]).
    int i = 0;
    while (i < n - 1) {
        if (!can_bridge[i]) {
            i++;
            continue;
        }
        int j = i;
        bool has_p1 = false;
        bool has_starter = false;
        while (j < n - 1 && can_bridge[j]) {
            if (p[j] == 1) has_p1 = true;
            if (x[j] == req[j]) has_starter = true;
            j++;
        }
        if (has_p1 && !has_starter) {
            cout << "NO\n";
            return;
        }
        i = j;
    }

    cout << "YES\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    if (cin >> t) {
        while (t--) {
            solve();
        }
    }
    return 0;
}


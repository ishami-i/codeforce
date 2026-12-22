#include <iostream>
#include <string>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;

        // The last kept piece has size 1, so it can never be the strictly longer piece
        if (s.back() == 'L') {
            cout << -1 << '\n';
            continue;
        }

        long long n = 1; // 1 square remaining after the final break
        for (int i = static_cast<int>(s.length()) - 1; i >= 0; i--) {
            if (s[i] == 'S') {
                n = 2 * n + 1; // kept piece n < eaten piece (at least n + 1)
            } else {
                n = n + 1;     // kept piece n > eaten piece (at least 1)
            }
        }

        cout << n << '\n';
    }

    return 0;
}

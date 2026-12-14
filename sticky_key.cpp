#include <iostream>
#include <string>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        int b = 0;

        for (int i = 1; i < n + 1; i++) {
            if (s[i] == s[i - 1]) {
                if (i == 1 || s[i - 1] != s[i - 2]) {
                    b++;
                }
            }
        }

        cout << b << '\n';
    }
    return 0;
}

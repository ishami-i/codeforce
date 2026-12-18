#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (cin >> t) {
        while (t--) {
            int n, k;
            cin >> n >> k;
            string s;
            cin >> s;

            int count0 = 0, count1 = 0, count2 = 0;
            for (char c : s) {
                if (c == '0') count0++;
                else if (c == '1') count1++;
                else if (c == '2') count2++;
            }

            string answer(n, '+');
            int left = 0;
            int right = n - 1;

            for (int i = 0; i < count0; i++) {
                if (left <= right) {
                    answer[left++] = '-';
                }
            }

            for (int i = 0; i < count1; i++) {
                if (left <= right) {
                    answer[right--] = '-';
                }
            }

            for (int i = 0; i < count2; i++) {
                if (left > right) break;
                if (left == right) {
                    answer[left++] = '?';
                } else {
                    answer[left++] = '?';
                    answer[right--] = '?';
                }
            }

            cout << answer << '\n';
        }
    }
    return 0;
}

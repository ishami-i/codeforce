#include <iostream>
#include <string>
#include <algorithm> // Required for std::max

using namespace std;

int main() {
    string s;
    if (!(cin >> s)) return 0; // Handles empty input safely

    int n = s.size();
    int max_len = 1; // Starts at 1 since a non-empty string has at least 1 char
    char last_item = s[0];
    int current_streak = 1;

    for (int i = 1; i < n; i++) {
        if (s[i] == last_item) {
            current_streak++;
            max_len = max(current_streak, max_len);
        } else {
            current_streak = 1;
            last_item = s[i];
        }
    }

    cout << max_len << '\n';
    return 0;
}

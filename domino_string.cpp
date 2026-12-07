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
        
        if (n == 0) {
            cout << 0 << '\n';
            continue;
        }
        char last_point = s[0];
        int count = 1;
        for (int i = 1; i < n; i++) {
            if (s[i] == last_point) {
                count++;
            } else {
                break;
            }
        }
        cout << count << '\n';
    }
    return 0;
}

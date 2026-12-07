#include <iostream>
 
using namespace std;
 
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t;
    while (t--) {
        long long x, k;
        cin >> x >> k;
 
        long long lower_limit = k + (k / 2);
        long long upper_limit = 3 * k - (k / 2);
 
        if (x >= lower_limit && x <= upper_limit) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}

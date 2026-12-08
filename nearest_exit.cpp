#include <iostream>
#include <cmath>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n, a, b;
        cin >> n >> a >> b;
        
        int max_dist = 0;
        for (int i = 1; i <= n; i++) {
            int min_dist = std::min(abs(i - a), abs(i - b));
            max_dist = std::max(min_dist, max_dist);
        }
        
        cout << max_dist << "\n";
    }
    return 0;
}

#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, m;
        cin >> n >> m;
        //read productivity values
        vector<int> productivity(n);
        for(int i = 0; i < n; i++) {
            cin >> productivity[i];
        }
        vector<int> motivation(m);
        for(int i = 0; i < m; i++) {
            cin >> motivation[i];
        }
        // calculate the sum of productivity by adding whole n vector
        int sum_before = sum(productivity.begin(), productivity.end());

        // calculate sum of productivity after using any motivation value and get the maximum sum
        int max_sum_after = 0;
        for (int i = 0; i < m; i++) {
            // change the sign of first motivation[i] elements of productivity vector
            for (int j = 0; j < motivation[i]; j++) {
                productivity[j] = -productivity[j];
                // the make sum of productivity after using motivation[i] value
                int sum_after = sum(productivity.begin(), productivity.end());
                max_sum_after = max(max_sum_after, sum_after);
                // revert the sign change for next iteration
                productivity[j] = -productivity[j];
        }
        // output the maximum sum of productivity after using any motivation value
        cout << max(max_sum_after, sum_before) << '\n';
    }
    return 0;
}
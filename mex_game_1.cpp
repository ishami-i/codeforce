#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        vector<int> c(n);
        for(int i = 0; i < n; i++) {
            cin >> c[i];
        }
        sort(c.begin(), c.end());

        int mex_num = 0;
        for(int i = 0; i < n; i++) {
            if(c[i] == mex_num) {
                mex_num++;
            }
        }
        cout << mex_num << '\n';
    }
    return 0;
}

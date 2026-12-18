#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long n;
    cin >> n;
    vector<long long> a(n - 1);
    long long sum_a = 0;
    for(int i = 0; i < n - 1; i++) {
        cin >> a[i];
        sum_a = sum_a + a[i];
    }
    
    // sum for 1 to n
    long long sum_b = (n * (n + 1)) / 2;
    
    cout << sum_b - sum_a << '\n';
    return 0;
}


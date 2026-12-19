#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    for (long long i = 1; i <= n; i++) {
        long long b = ((i - 1) * (i + 4) * ((i * i) - (3 * i) + 4)) / 2;
        cout << b << '\n';
    }
    return 0;
}


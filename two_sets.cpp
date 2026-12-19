#include <iostream>
#include <vector>

using namespace std;

int main() {
    long long n;
    cin >> n;
    
    long long a = (n * (n + 1)) / 2;
    if (a % 2 != 0) {
        cout << "NO" << '\n';
        return 0;
    }

    cout << "YES" << '\n';
    vector<long long> setA;
    vector<long long> setB;
    long long start = 1;

    if (n % 4 != 0) { // Meaning n % 4 == 3
        setA.push_back(1);
        setA.push_back(2);
        setB.push_back(3);
        start = 4; // Start pairing remaining numbers from 4
    }

    // Group remaining numbers in blocks of 4: (i, i+3) and (i+1, i+2)
    for (long long i = start; i <= n; i += 4) {
        setA.push_back(i);
        setA.push_back(i + 3);
        setB.push_back(i + 1);
        setB.push_back(i + 2);
    }

    cout << setA.size() << '\n';
    for (long long x : setA) {
        cout << x << " ";
    }
    cout << '\n';

    cout << setB.size() << '\n';
    for (long long x : setB) {
        cout << x << " ";
    }
    cout << '\n';

    return 0;
}

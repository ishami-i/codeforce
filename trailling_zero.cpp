#include <iostream>

using namespace std;

int main() {
    long long n;
    if (!(cin >> n)) return 0;

    long long counter = 0;
    while (n >= 5) {
        n /= 5;
        counter += n;
    }

    cout << counter << '\n';
    return 0;
}


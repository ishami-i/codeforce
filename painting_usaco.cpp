#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    // Optimize standard I/O operations for speed
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // Redirect I/O specifically to "paint.in" and "paint.out" 
    // Do NOT wrap this in an #ifndef ONLINE_JUDGE block for USACO Bronze problems that require file I/O
    freopen("paint.in", "r", stdin);
    freopen("paint.out", "w", stdout);

    int a, b, c, d;
    cin >> a >> b;
    cin >> c >> d;

    // Calculate total length of both intervals combined if they don't overlap
    int total_length = (b - a) + (d - c);

    // Calculate the overlap length
    // Overlap exists if the maximum of the starting points is less than the minimum of the ending points
    int overlap_start = max(a, c);
    int overlap_end = min(b, d);
    int overlap = 0;

    if (overlap_start < overlap_end) {
        overlap = overlap_end - overlap_start;
    }

    // Combined painted length is the sum of both minus the overlapping section
    cout << total_length - overlap << '\n';

    return 0;
}


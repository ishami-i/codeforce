#include <iostream>
#include <string>
 
using namespace std;
 
int main() {
    int t;
    cin >> t;
    while(t--) {
        int n;
        cin >> n;
        string m;
        cin >> m;
        int count = 0;
        char last_item = m[0];
        if(m[0] == 'B') {
            count++;
        }
        for(int i = 1; i < n; i++) {
            if(m[i] == last_item) {
                count = count + 1;
            }
            last_item = m[i];
        }
        cout << count << '\n';
    }
    return 0;
}

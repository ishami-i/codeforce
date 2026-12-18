#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;
    
    // f[i] will store who gave a present to person (i + 1)
    vector<int> f(n); 
    
    for(int i = 0; i < n; i++) {
        int recipient;
        cin >> recipient;
        
        // Person (i + 1) gave a present to 'recipient'
        // So, the giver for 'recipient' is (i + 1)
        f[recipient - 1] = i + 1;
    }

    // Print the results separated by spaces
    for(int i = 0; i < n; i++) {
        cout << f[i] << (i == n - 1 ? "" : " ");
    }
    cout << "\n";
    
    return 0;
}


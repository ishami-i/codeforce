#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

int main() {
    // Optimize standard C++ I/O operations for competitive programming
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;

    while (t--) {
        int n, m;
        cin >> n >> m;

        // 1. Read and construct the tree
        vector<vector<int>> adj(n + 1);
        for (int i = 0; i < n - 1; i++) {
            int u, v;
            cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        // Read the target vertices for the operations
        vector<int> ver(m);
        for (int i = 0; i < m; i++) {
            cin >> ver[i];
        }

        // 2. BFS from Vertex 1 to find the initial distance to Vertex N
        vector<int> dist_from_1(n + 1, -1);
        queue<int> q1;
        
        dist_from_1[1] = 0;
        q1.push(1);
        
        while (!q1.empty()) {
            int u = q1.front();
            q1.pop();
            
            for (int v : adj[u]) {
                if (dist_from_1[v] == -1) {
                    dist_from_1[v] = dist_from_1[u] + 1;
                    q1.push(v);
                }
            }
        }
        
        int max_distance = dist_from_1[n];

        // 3. BFS from Vertex N to find distances within component S (without crossing Vertex 1)
        vector<int> dist_to_n(n + 1, -1);
        vector<bool> in_S(n + 1, false);
        queue<int> q2;
        
        dist_to_n[n] = 0;
        in_S[n] = true;
        q2.push(n);
        
        while (!q2.empty()) {
            int u = q2.front();
            q2.pop();
            
            for (int v : adj[u]) {
                // Do not traverse into or past vertex 1 to isolate component S
                if (v != 1 && dist_to_n[v] == -1) {
                    dist_to_n[v] = dist_to_n[u] + 1;
                    in_S[v] = true;
                    q2.push(v);
                }
            }
        }

        // 4. Calculate the maximum possible distance over all queries
        for (int i = 0; i < m; i++) {
            int v = ver[i];
            if (in_S[v]) {
                max_distance = max(max_distance, 1 + dist_to_n[v]);
            }
        }

        cout << max_distance << '\n';
    }

    return 0;
}

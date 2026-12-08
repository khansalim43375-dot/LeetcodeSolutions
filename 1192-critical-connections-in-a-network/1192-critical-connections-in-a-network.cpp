
class Solution {
public:
    int timer = 0;

    void dfs(int u, int parent,
             vector<vector<int>>& adj,
             vector<int>& tin,
             vector<int>& low,
             vector<vector<int>>& bridges) {

        tin[u] = low[u] = timer++;

        for(int v : adj[u]) {

            // Ignore the edge to parent
            if(v == parent) continue;

            // Unvisited neighbor
            if(tin[v] == -1) {

                dfs(v, u, adj, tin, low, bridges);

                low[u] = min(low[u], low[v]);

                // Bridge condition
                if(low[v] > tin[u]) {
                    bridges.push_back({u, v});
                }
            }

            // Already visited neighbor
            else {
                low[u] = min(low[u], tin[v]);
            }
        }
    }

    vector<vector<int>> criticalConnections(
        int n, vector<vector<int>>& connections) {

        vector<vector<int>> adj(n);

        for(auto &edge : connections) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> tin(n, -1);
        vector<int> low(n, -1);

        vector<vector<int>> bridges;

        timer = 0;

        // Handle disconnected graphs too
        for(int i = 0; i < n; i++) {
            if(tin[i] == -1) {
                dfs(i, -1, adj, tin, low, bridges);
            }
        }

        return bridges;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
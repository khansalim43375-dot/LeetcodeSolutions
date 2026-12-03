class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {

        vector<vector<pair<int,int>>> adj(n);

        for(auto it : edges) {
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            adj[u].push_back({v, wt});
            adj[v].push_back({u, wt});
        }

        vector<vector<int>> matrix;

        for(int i = 0; i < n; i++) {

            priority_queue<
                pair<int,int>,
                vector<pair<int,int>>,
                greater<pair<int,int>>
            > pq;

            vector<int> dist(n, INT_MAX);

            dist[i] = 0;
            pq.push({0, i});

            while(!pq.empty()) {

                auto [d, node] = pq.top();
                pq.pop();

                if(d > dist[node]) continue;

                for(auto it : adj[node]) {

                    int v = it.first;
                    int wt = it.second;

                    if(dist[node] + wt < dist[v]) {

                        dist[v] = dist[node] + wt;
                        pq.push({dist[v], v});
                    }
                }
            }

            matrix.push_back(dist);
        }

        int ans = -1;
        int minCount = INT_MAX;

        for(int i = 0; i < n; i++) {

            int count = 0;

            for(int j = 0; j < n; j++) {

                if(i != j && matrix[i][j] <= distanceThreshold) {
                    count++;
                }
            }

            if(count <= minCount) {
                ans = i;
                minCount = count;
            }
        }

        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
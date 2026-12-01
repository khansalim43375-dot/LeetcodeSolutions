
class Solution {
public:
   int networkDelayTime(vector<vector<int>>& edges, int V, int k) {

        vector<vector<pair<int,int>>> adj(V+1);

        for(auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int wt = e[2];

            adj[u].push_back({v, wt});
        }
        priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
        > pq;
        vector<int> dist(V+1, INT_MAX);
        dist[k] = 0;
        pq.push({0, k});
        while(!pq.empty()){
            auto [d, node] = pq.top();
            pq.pop();

            for(auto it : adj[node]){
                int v = it.first;
                int wt = it.second;

                if(dist[node] + wt < dist[v]){
                    dist[v] = dist[node] + wt;
                    pq.push({dist[v], v});
                }
            }
        } 
        

        // Step 4: Unreachable vertices = -1
        int time = -1;
        for(int i = 1; i <= V; i++) {
            time = max(time, dist[i]);
            if(dist[i] == INT_MAX) {
                return -1;
            }
        }

        return time;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
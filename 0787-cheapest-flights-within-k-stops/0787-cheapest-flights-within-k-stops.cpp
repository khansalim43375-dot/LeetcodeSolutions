
class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights,
                          int src, int dst, int k) {

        vector<vector<pair<int,int>>> adj(n);

        for (auto &f : flights) {
            int u = f[0];
            int v = f[1];
            int price = f[2];

            adj[u].push_back({v, price});
        }

        vector<int> dist(n, INT_MAX);
        dist[src] = 0;

        queue<pair<int, pair<int,int>>> q;
        // {stops, {city, cost}}

        q.push({0, {src, 0}});

        while (!q.empty()) {
            auto [stops, info] = q.front();
            q.pop();

            int city = info.first;
            int cost = info.second;

            if (stops > k) continue;

            for (auto [nextCity, price] : adj[city]) {

                int newCost = cost + price;

                if (newCost < dist[nextCity] && stops <= k) {

                    dist[nextCity] = newCost;

                    q.push({
                        stops + 1,
                        {nextCity, newCost}
                    });
                }
            }
        }

        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
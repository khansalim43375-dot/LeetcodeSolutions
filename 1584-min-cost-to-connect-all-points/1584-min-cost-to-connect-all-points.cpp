
class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();

        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        vector<int> visited(n, 0);

        int totalWeight = 0;

        pq.push({0, 0});

        while (!pq.empty()) {

            auto [wt, u] = pq.top();
            pq.pop();

            if (visited[u]) continue;

            visited[u] = 1;
            totalWeight += wt;

            for (int v = 0; v < n; v++) {

                if (!visited[v]) {
                    int weight =
                        abs(points[u][0] - points[v][0]) +
                        abs(points[u][1] - points[v][1]);

                    pq.push({weight, v});
                }
            }
        }

        return totalWeight;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
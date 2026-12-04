class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> minDist(n, INT_MAX);
        vector<bool> inMST(n, false);

        minDist[0] = 0;
        int total = 0;

        for (int iter = 0; iter < n; iter++) {
            // pick the closest point not yet in the tree
            int u = -1;
            for (int i = 0; i < n; i++) {
                if (!inMST[i] && (u == -1 || minDist[i] < minDist[u])) {
                    u = i;
                }
            }

            inMST[u] = true;
            total += minDist[u];

            // update distances to the tree
            for (int v = 0; v < n; v++) {
                if (!inMST[v]) {
                    int wt = abs(points[u][0] - points[v][0]) +
                             abs(points[u][1] - points[v][1]);
                    minDist[v] = min(minDist[v], wt);
                }
            }
        }
        return total;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
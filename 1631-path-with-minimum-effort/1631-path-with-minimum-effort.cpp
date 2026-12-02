
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<int> dRow = {-1, 0, 0, 1};
        vector<int> dCol = {0, -1, 1, 0};

        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>
        > pq;

        pq.push({0, {0, 0}});
        dist[0][0] = 0;

        while (!pq.empty()) {
            auto [diff, cell] = pq.top();
            pq.pop();

            int r = cell.first;
            int c = cell.second;

            if (diff > dist[r][c]) continue;

            if (r == n-1 && c == m-1)
                return diff;

            for (int k = 0; k < 4; k++) {
                int newR = r + dRow[k];
                int newC = c + dCol[k];

                if (newR >= 0 && newR < n &&
                    newC >= 0 && newC < m) {

                    int effort = max(
                        diff,
                        abs(grid[newR][newC] - grid[r][c])
                    );

                    if (effort < dist[newR][newC]) {
                        dist[newR][newC] = effort;
                        pq.push({effort, {newR, newC}});
                    }
                }
            }
        }

        return -1;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
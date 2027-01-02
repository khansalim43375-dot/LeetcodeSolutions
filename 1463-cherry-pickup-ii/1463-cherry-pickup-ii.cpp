class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {
        int m = grid.size(), n = grid[0].size();
        vector<vector<int>> next(n, vector<int>(n, 0)), cur = next;

        for (int r = m - 1; r >= 0; r--) {
            for (int c1 = 0; c1 < n; c1++) {
                for (int c2 = 0; c2 < n; c2++) {
                    int best = 0;
                    for (int a = max(0, c1 - 1); a <= min(n - 1, c1 + 1); a++)
                        for (int b = max(0, c2 - 1); b <= min(n - 1, c2 + 1); b++)
                            best = max(best, next[a][b]);

                    int cherries = grid[r][c1];
                    if (c1 != c2) cherries += grid[r][c2];

                    cur[c1][c2] = cherries + best;
                }
            }
            swap(cur, next);
        }
        return next[0][n - 1];
    }
};
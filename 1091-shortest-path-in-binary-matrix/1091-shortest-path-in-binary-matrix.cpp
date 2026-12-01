class Solution {
public:
    bool isSafe(vector<vector<int>>& grid, int r, int c) {

        int n = grid.size();
        int m = grid[0].size();

        return r >= 0 && r < n &&
               c >= 0 && c < m &&
               grid[r][c] == 0 ;
    }

    int bfs(vector<vector<int>>& grid,int startR, int startC) {

        int n = grid.size();
        int m = grid[0].size();

        vector<int> dRow = {-1,-1,-1,0,0,1,1,1};
        vector<int> dCol = {-1,0,1,-1,1,-1,0,1};

        queue<pair<int,pair<int,int>>> q;

        q.push({1,{startR,startC}});
        grid[0][0] = 1;

        while (!q.empty()) {

            auto [dist, cell] = q.front();
            q.pop();

            int r = cell.first;
            int c = cell.second;

            if (r == n-1 && c == m-1)
                return dist;

            for (int k = 0; k < 8; k++) {

                int newR = r + dRow[k];
                int newC = c + dCol[k];

                if (isSafe(grid,newR,newC)) {

                    grid[newR][newC] = dist+1;

                    q.push({dist+1,{newR,newC}});
                }
            }
        }

        return -1;
    }

    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        if (grid[0][0] == 1 || grid[n-1][m-1] == 1)
            return -1;


        return bfs(grid,0,0);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna
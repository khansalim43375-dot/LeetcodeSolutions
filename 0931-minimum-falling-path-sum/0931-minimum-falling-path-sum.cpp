class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        vector<int> prev(m);

        for(int j = 0; j < m; j++)
            prev[j] = mat[0][j];

        for(int i = 1; i < n; i++) {
            vector<int> curr(m, 0);

            for(int j = 0; j < m; j++) {
                int up = prev[j];

                int left = (j > 0) ? prev[j-1] : INT_MAX;
                int right = (j < m-1) ? prev[j+1] : INT_MAX;

                curr[j] = mat[i][j] + min({up, left, right});
            }

            prev = curr;
        }

        return *min_element(prev.begin(), prev.end());
    }
};
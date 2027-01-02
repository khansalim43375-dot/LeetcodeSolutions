class Solution {
public:
    int minFallingPathSum(vector<vector<int>>& mat) {
        int n = mat.size();

        vector<int> dp(n);

        for(int j = 0; j < n; j++)
            dp[j] = mat[0][j];

        for(int i = 1; i < n; i++) {

            int mn1 = INT_MAX, mn2 = INT_MAX;
            int idx = -1;

            // Find smallest and second smallest
            for(int j = 0; j < n; j++) {
                if(dp[j] < mn1) {
                    mn2 = mn1;
                    mn1 = dp[j];
                    idx = j;
                }
                else if(dp[j] < mn2) {
                    mn2 = dp[j];
                }
            }

            // Update current row
            for(int j = 0; j < n; j++) {
                if(j == idx)
                    dp[j] = mat[i][j] + mn2;
                else
                    dp[j] = mat[i][j] + mn1;
            }
        }

        return *min_element(dp.begin(), dp.end());
    }
};
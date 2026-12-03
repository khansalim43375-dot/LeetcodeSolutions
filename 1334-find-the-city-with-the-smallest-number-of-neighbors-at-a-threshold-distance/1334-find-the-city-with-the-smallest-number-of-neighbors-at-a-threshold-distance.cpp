class Solution {
public:
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {
        vector<vector<int>> matrix(n,vector<int>(n,1e9));
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            int wt = it[2];

            matrix[u][v] = wt;
            matrix[v][u] = wt;
        } 
        int i = 0;
        while(i < n){
            matrix[i][i] = 0;
            i++;
        }
        for(int k = 0; k < n; k++) {
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {

                if(matrix[i][k] != 1e9 && matrix[k][j] != 1e9) {
                    matrix[i][j] = min(
                        matrix[i][j],
                        matrix[i][k] + matrix[k][j]
                    );
                }
            }
        }
    }
    int ans, minCount = INT_MAX;
    for(int i = 0; i < n; i++){
        int count = 0;
        for(int j = 0; j < n; j++){
            if(matrix[i][j] != 0 && matrix[i][j] <= distanceThreshold){
                count++;
            }
        }
        if(count <= minCount){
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
class Solution {
  public:
    int uniquePaths(int m, int n) {
        // code here
        vector<int> prev(n, 0);
        for(int i = 0; i < m; i++){
            vector<int> cur(n, 0);
            for(int j = 0; j < n; j++){
                if(i == 0 && j == 0) cur[j] = 1;
                else{
                    if(j == 0) cur[j] = prev[j];
                    else
                        cur[j] = cur[j-1] + prev[j];
                }
            }
            prev = cur;
        }
    return prev[n-1];        
    }
};

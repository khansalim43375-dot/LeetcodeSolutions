class Solution {
public:

    int climbStairs(int n, vector<int>& cost) {
        if(n == 1) return 1 + cost[0];
        int prev1 = 0, prev2 = 1 + cost[0], prev3 = min(4+cost[1], 2 + cost[0] + cost[1]);

        for(int i = 3; i <= n; i++){
        int left = cost[i-1] + 1 + prev3;
        int mid = cost[i-1] + 4 + prev2;
        int right = cost[i-1] + 9 + prev1;
        int curr = min(left, min(mid, right));
        prev1 = prev2;
        prev2 = prev3;
        prev3 = curr;
        }
        return prev3;
    }
};
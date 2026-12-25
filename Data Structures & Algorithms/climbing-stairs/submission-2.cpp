class Solution {
    int dp[50] = {0};
public:
    int climbStairs(int n) {
        if(dp[n] > 0) return dp[n];
        if(n <= 1) return 1;
        dp[n] = climbStairs(n-1) + climbStairs(n-2);
        return dp[n];
    }
};

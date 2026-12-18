class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> pn(n + 1, 0), pc(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pn[i + 1] = pn[i] + nums[i];
            pc[i + 1] = pc[i] + cost[i];
        }
        
        const long long INF = 4e18;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;
        
        for (int i = n - 1; i >= 0; i--) {
            long long sc = pc[n] - pc[i];
            for (int j = i; j < n; j++) {
                long long c = pc[j + 1] - pc[i];
                dp[i] = min(dp[i], pn[j + 1] * c + (long long)k * sc + dp[j + 1]);
            }
        }
        
        return dp[0];
    }
};
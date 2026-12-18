class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefN(n + 1, 0);
        vector<long long> prefC(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefN[i + 1] = prefN[i] + nums[i];
            prefC[i + 1] = prefC[i] + cost[i];
        }

        // dp[i] = minimum cost for first i elements
        vector<long long> dp(n + 1, LLONG_MAX);

        dp[0] = 0;

        long long totalCost = prefC[n];

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j < i; j++) {
                // Cost of current subarray [j ... i-1]
                long long segmentCost = prefN[i] * (prefC[i] - prefC[j]);

                // Extra contribution due to partitioning
                long long extra = (j == 0) ? 0 : 1LL * k * (totalCost - prefC[j]);
                dp[i] = min(dp[i], dp[j] + segmentCost + extra);
            }
        }

        return dp[n] + 1LL * k * totalCost;
    }
};
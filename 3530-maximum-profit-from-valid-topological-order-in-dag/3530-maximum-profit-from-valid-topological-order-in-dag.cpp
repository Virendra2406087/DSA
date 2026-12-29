class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        int N = 1 << n;

        // prereq[i] stores all nodes that must come before node i
        vector<int> prereq(n, 0);

        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];

            prereq[v] |= (1 << u);
        }

        // dp[mask] = maximum profit after processing nodes in mask
        vector<long long> dp(N, -1);

        dp[0] = 0;

        for (int mask = 0; mask < N; mask++) {

            if (dp[mask] == -1)
                continue;

            // Current position (1-based)
            int pos = __builtin_popcount((unsigned int)mask) + 1;

            for (int i = 0; i < n; i++) {

                // Skip already processed nodes
                if (mask & (1 << i))
                    continue;

                // Check whether all prerequisites are processed
                if ((mask & prereq[i]) == prereq[i]) {

                    int newMask = mask | (1 << i);

                    long long profit = dp[mask] + 1LL * score[i] * pos;

                    dp[newMask] = max(dp[newMask], profit);
                }
            }
        }

        return dp[N - 1];
    }
};
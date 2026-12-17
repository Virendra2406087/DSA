class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> l(n, 2), r(n, 2);

        l[0] = 1;
        r[n - 1] = 1;

        // Longest arithmetic subarray ending at i
        for (int i = 2; i < n; i++) {
            if (nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {
                l[i] = l[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 3; i >= 0; i--) {
            if (nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {
                r[i] = r[i + 1] + 1;
            }
        }

        int ans = max(l[n - 2], r[1]) + 1;

        // Try replacing every middle element
        for (int i = 1; i < n - 1; i++) {

            int diff = nums[i + 1] - nums[i - 1];

            // Extend either left or right side
            int curr = max(l[i - 1], r[i + 1]) + 1;

            // Try joining both sides
            if (diff % 2 == 0) {
                int d = diff / 2;

                int left = 1;
                int right = 1;

                if (i > 1 &&
                    nums[i - 1] - nums[i - 2] == d) {
                    left = l[i - 1];
                }

                if (i + 2 < n &&
                    nums[i + 2] - nums[i + 1] == d) {
                    right = r[i + 1];
                }

                curr = max(curr, left + right + 1);
            }

            ans = max(ans, curr);
        }

        return ans;
    }
};
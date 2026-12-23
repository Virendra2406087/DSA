class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();

        vector<int> last(26, -1);

        long long ans = 0;
        long long curr = 0;

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';

            curr += i - last[c];

            ans += curr;

            last[c] = i;
        }

        return ans;
    }
};
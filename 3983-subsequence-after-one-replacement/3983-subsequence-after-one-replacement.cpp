
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        vector<int> pre(n, -1), suff(n, -1);

        // Match s from left to right
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && s[i] != t[j]) {
                j++;
            }

            if (j < m) {
                pre[i] = j;
                j++;
            } else {
                break;
            }
        }

        // Match s from right to left
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && s[i] != t[j]) {
                j--;
            }

            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                break;
            }
        }

        // Already a subsequence
        if (pre[n - 1] != -1) return true;

        // Replace the only character
        if (n == 1) return true;

        // Replace first character
        if (suff[1] != -1 && suff[1] > 0)
            return true;

        // Replace last character
        if (pre[n - 2] != -1 && pre[n - 2] < m - 1)
            return true;

        // Replace a middle character
        for (int i = 1; i < n - 1; i++) {
            if (pre[i - 1] != -1 &&
                suff[i + 1] != -1 &&
                pre[i - 1] < suff[i + 1] - 1) {
                return true;
            }
        }

        return false;
    }
};

class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {

        bool canMatch[128][128] = {};

        // A character can always match itself
        for (int i = 0; i < 128; i++) {
            canMatch[i][i] = true;
        }

        // Store allowed replacements (directional)
        for (auto &m : mappings) {
            canMatch[m[0]][m[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        // Try every possible starting position
        for (int i = 0; i <= n - m; i++) {

            bool match = true;

            for (int j = 0; j < m; j++) {

                if (!canMatch[sub[j]][s[i + j]]) {
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }

        return false;
    }
};
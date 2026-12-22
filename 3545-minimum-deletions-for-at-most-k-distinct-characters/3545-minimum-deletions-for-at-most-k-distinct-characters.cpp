class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);

        // Count frequency of each character
        for (char c : s) {
            freq[c - 'a']++;
        }

        // Sort frequencies in ascending order
        sort(freq.begin(), freq.end());

        int ans = 0;

        // Delete the least frequent characters
        for (int i = 0; i < 26 - k; i++) {
            ans += freq[i];
        }

        return ans;

    }
};
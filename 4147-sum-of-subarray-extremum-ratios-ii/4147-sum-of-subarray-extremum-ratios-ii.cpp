class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = nums.size();

        auto dfs = [&](auto&& self, int l, int r) -> double {
            if (l == r) return 1.0;

            int mid = (l + r) / 2;
            int L = mid - l + 1;
            int R = r - mid;

            vector<int> lmx(L), lmn(L);
            vector<int> rmx(R), rmn(R);

            int mx = nums[mid], mn = nums[mid];

            for (int i = 0; i < L; i++) {
                int v = nums[mid - i];
                mx = max(mx, v);
                mn = min(mn, v);
                lmx[i] = mx;
                lmn[i] = mn;
            }

            mx = mn = nums[mid + 1];

            for (int j = 0; j < R; j++) {
                int v = nums[mid + 1 + j];
                mx = max(mx, v);
                mn = min(mn, v);
                rmx[j] = mx;
                rmn[j] = mn;
            }

            vector<double> inv(R + 1), psum(R + 1);
            vector<double> pratio(R + 1);

            for (int j = 0; j < R; j++) {
                inv[j + 1] = inv[j] + 1.0 / rmn[j];
                psum[j + 1] = psum[j] + rmx[j];
                pratio[j + 1] = pratio[j]
                              + (double)rmx[j] / rmn[j];
            }

            double ans = 0.0;

            int p1 = -1, p2 = -1;

            for (int i = 0; i < L; i++) {

                while (p1 + 1 < R &&
                       lmx[i] >= rmx[p1 + 1]) {
                    p1++;
                }

                while (p2 + 1 < R &&
                       lmn[i] <= rmn[p2 + 1]) {
                    p2++;
                }

                int a = min(p1, p2);
                int b = max(p1, p2);

                ans += (a + 1) * (double)lmx[i] / lmn[i];

                ans += pratio[R] - pratio[b + 1];

                if (p2 < p1) {
                    ans += lmx[i] *
                           (inv[p1 + 1] - inv[p2 + 1]);
                }
                else if (p1 < p2) {
                    ans += (psum[p2 + 1] - psum[p1 + 1])
                           / lmn[i];
                }
            }

            return ans + self(self, l, mid)
                       + self(self, mid + 1, r);
        };

        vector<int> torvalenis = nums;

        return dfs(dfs, 0, n - 1);
    }
};
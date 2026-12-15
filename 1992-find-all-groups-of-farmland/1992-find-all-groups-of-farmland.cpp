class Solution {
public:
    int m, n;

    void dfs(vector<vector<int>>& land, int i, int j) {
        if (i < 0 || j < 0 || i >= m || j >= n || land[i][j] == 0)
            return;

        land[i][j] = 0;

        dfs(land, i + 1, j);
        dfs(land, i - 1, j);
        dfs(land, i, j + 1);
        dfs(land, i, j - 1);
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> ans;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1) {

                    int r1 = i, c1 = j;

                    int r2 = i, c2 = j;

                    while (r2 + 1 < m && land[r2 + 1][j] == 1)
                        r2++;

                    while (c2 + 1 < n && land[i][c2 + 1] == 1)
                        c2++;

                    ans.push_back({r1, c1, r2, c2});

                    dfs(land, i, j);
                }
            }
        }

        return ans;
    }
};
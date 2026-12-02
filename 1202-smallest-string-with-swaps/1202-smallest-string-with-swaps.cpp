class Solution {
public:
    void dfs(int u, vector<vector<int>>& adj, vector<int>& vis, vector<int>& v) {
        vis[u] = 1;
        v.push_back(u);

        for (int x : adj[u]) {
            if (!vis[x]) {
                dfs(x, adj, vis, v);
            }
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        vector<vector<int>> adj(n);

        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        vector<int> vis(n, 0);

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                vector<int> v;
                dfs(i, adj, vis, v);

                sort(v.begin(), v.end());

                string temp = "";

                for (int x : v) {
                    temp += s[x];
                }

                sort(temp.begin(), temp.end());

                for (int j = 0; j < v.size(); j++) {
                    s[v[j]] = temp[j];
                }
            }
        }

        return s;
    }
};

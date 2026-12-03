
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build both graphs
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;

                if (group[prev] != group[i]) {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort for items
        vector<int> itemOrder;
        queue<int> q;

        for (int i = 0; i < n; i++) {
            if (itemIndegree[i] == 0)
                q.push(i);
        }

        while (!q.empty()) {
            int u = q.front();
            q.pop();

            itemOrder.push_back(u);

            for (int v : itemGraph[u]) {
                itemIndegree[v]--;

                if (itemIndegree[v] == 0)
                    q.push(v);
            }
        }

        if (itemOrder.size() != n)
            return {};

        // Topological sort for groups
        vector<int> groupOrder;
        queue<int> q2;

        for (int i = 0; i < m; i++) {
            if (groupIndegree[i] == 0)
                q2.push(i);
        }

        while (!q2.empty()) {
            int u = q2.front();
            q2.pop();

            groupOrder.push_back(u);

            for (int v : groupGraph[u]) {
                groupIndegree[v]--;

                if (groupIndegree[v] == 0)
                    q2.push(v);
            }
        }

        if (groupOrder.size() != m)
            return {};

        // Group items according to their topological order
        vector<vector<int>> groups(m);

        for (int x : itemOrder) {
            groups[group[x]].push_back(x);
        }

        // Build final answer
        vector<int> ans;

        for (int g : groupOrder) {
            for (int x : groups[g]) {
                ans.push_back(x);
            }
        }

        return ans;
    }
};

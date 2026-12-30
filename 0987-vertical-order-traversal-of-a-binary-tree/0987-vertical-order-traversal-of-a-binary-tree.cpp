/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        if(root == nullptr) {
            return {};
        }
        // column -> (row, node value)
        map<int, vector<pair<int,int>>> distmap;

        queue<pair<TreeNode*, pair<int,int>>> q;

        q.push({root, {0, 0}});

        while(!q.empty()) {

            auto frontPair = q.front();
            q.pop();

            TreeNode* frontNode = frontPair.first;

            int row = frontPair.second.first;
            int col = frontPair.second.second;

            distmap[col].push_back({row, frontNode->val});

            if(frontNode->left != nullptr) {
                q.push({frontNode->left, {row + 1, col - 1}});
            }

            if(frontNode->right != nullptr) {
                q.push({frontNode->right, {row + 1, col + 1}});
            }
        }

        vector<vector<int>> ans;

        for(auto &it : distmap) {

            auto &nodes = it.second;

            // Sort by row, then by value
            sort(nodes.begin(), nodes.end());

            vector<int> temp;

            for(auto &p : nodes) {
                temp.push_back(p.second);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};
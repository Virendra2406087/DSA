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
    void solve(TreeNode* root,int sum, int targetSum,vector<int>& temp,vector<vector<int>>& ans) {
        if(root == nullptr) {
            return;
        }
        sum += root->val;
        temp.push_back(root->val);
        if(root->left == nullptr && root->right == nullptr) {
            if(sum == targetSum) {
                ans.push_back(temp);
                temp.pop_back();
                return;
            }
        }
        solve(root->left,sum,targetSum,temp,ans);
        solve(root->right,sum,targetSum,temp,ans);
        temp.pop_back();
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<vector<int>> ans;
        vector<int>temp;
        solve(root,0,targetSum,temp,ans);
        return ans;
    }
};
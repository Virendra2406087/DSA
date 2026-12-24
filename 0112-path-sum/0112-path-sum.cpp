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
    bool pathSum(TreeNode* root,int sum,int targetSum) {
        if(root == nullptr) {
            return false;
        }
        sum += root->val;
        if(root->left == nullptr && root->right == nullptr) {
            if(sum == targetSum) {
                return true;
            } else {
                return false;
            }
        } 
        bool leftAns = pathSum(root->left, sum, targetSum);
        bool rightAns = pathSum(root->right, sum, targetSum);
        return leftAns || rightAns;
    }
    bool hasPathSum(TreeNode* root, int targetSum) {
        return pathSum(root, 0, targetSum);
    }
};
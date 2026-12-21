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
    int depth(TreeNode *root) {
        if(root == nullptr) {
            return 0;
        }
        int leftAns = depth(root->left);
        int rightAns = depth(root->right);
        return max(leftAns,rightAns) + 1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == nullptr) {
            return 0;
        }
        int include1 = depth(root->left) + depth(root->right);
        int include2 = diameterOfBinaryTree(root->left);
        int include3 = diameterOfBinaryTree(root->right);
        return max(include1,max(include2,include3));
    }
};
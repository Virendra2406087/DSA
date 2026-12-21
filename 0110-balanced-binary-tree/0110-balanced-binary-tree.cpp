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
    bool isBalanced(TreeNode* root) {
        if(root == nullptr) {
            return true;
        }
        int leftAns = depth(root->left);
        int rightAns = depth(root->right);
        int diff = abs(leftAns-rightAns);
        if(diff > 1) {
            return false;
        } else {
            bool left = isBalanced(root->left);
            bool right = isBalanced(root->right);
            if(left == true && right == true) {
                return true;
            } else {
                return false;
            }
        }
    }
};
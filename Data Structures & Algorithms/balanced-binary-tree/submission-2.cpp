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
    int helper(TreeNode* root) {
        if (!root) return 0;
        return 1 + max(helper(root->left), helper(root->right));
    }
    bool isBalanced(TreeNode* root) {
        if (!root) return true;
        int lh = helper(root->left);
        int rh = helper(root->right);
        if (abs(rh - lh) > 1) return false;
        return isBalanced(root->left) && isBalanced(root->right);
    }
};

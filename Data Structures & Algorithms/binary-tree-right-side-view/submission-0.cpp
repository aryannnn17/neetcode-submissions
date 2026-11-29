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

/*
- root is NULL return {};
- BFS to iterate through all the nodes to identify level wise nodes
vector<int> level = 1
                2, 3
                4

1, 3, 5

 */
class Solution {
   public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if (!root)       // if root node is NULL
            return ans;  // empty vector array

        queue<TreeNode*> q;
        q.push(root);  //  4
        while (!q.empty()) {   // if queue is not empty, while loops will run
            int n = q.size();  // size of the queue
                 // 1
            for (int i = 0; i < n; i++) {
                TreeNode* top = q.front(); // 4
                q.pop(); 

                if (i == n - 1) ans.push_back(top->val);

                if (top->left) q.push(top->left);
                if (top->right) q.push(top->right);
            }
        }
        return ans; // 1...3, 4
    }
};


// TC : O(N)
// SC : O(W)

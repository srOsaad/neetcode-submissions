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
    int dfs(TreeNode* root, int t=0, int val = 0, bool level1 = true) {
        if(!root) return 0;
        cout<<root->val<<'\n';
        dfs(root->left);
        dfs(root->right);
        return 0;
    }

public:
    bool hasPathSum(TreeNode* root, int targetSum, int sum = 0, bool first = true) {
        if(!root) return !first && targetSum == sum;

        if(!root->left) return hasPathSum(root->right, targetSum, sum + root->val, false);
        
        if(!root->right) return hasPathSum(root->left, targetSum, sum + root->val, false);
        
        return hasPathSum(root->left, targetSum, sum + root->val, false) || hasPathSum(root->right, targetSum, sum + root->val, false);
    }
};
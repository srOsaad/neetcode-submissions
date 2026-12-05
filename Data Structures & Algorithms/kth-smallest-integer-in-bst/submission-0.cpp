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
    int count = 0;
    int inorder(TreeNode* root) {
        if(!root) return -1;
        int x = inorder(root->left);
        if(--count == 0) return root->val;
        if(x==-1)
        x = inorder(root->right);
        return x;
    }

public:
    int kthSmallest(TreeNode* root, int k) {
        count = k;
        return inorder(root);
        return 0;
    }
};

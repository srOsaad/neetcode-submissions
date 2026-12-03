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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(!root || (!root->left && !root->right)) return root;
        
        if(p->val > q->val) {
            p->val += q->val;
            q->val = p->val - q->val;
            p->val -= q->val;
        }

        bool
        left = (root->left && p->val < root->val),
        right = (root->right && q->val > root->val);

        if(left && right) return root;

        if(left) {
            if(root->val == q->val) return root;
            return lowestCommonAncestor(root->left, p, q);
        }

        if(right) {
            if(root->val == p->val) return root;
            return lowestCommonAncestor(root->right, p, q);
        }

        return root; //never reaches here
    }
};

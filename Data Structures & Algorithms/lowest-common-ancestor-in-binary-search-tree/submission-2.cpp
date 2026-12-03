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
        
        int lo = min(p->val, q->val), hi = max(p->val, q->val);
        //cout<<root->val<<'\n';
        bool
        left = (root->left && lo < root->val),
        right = (root->right && hi > root->val);

        //cout<<lo<<" "<<hi<<" "<<root->val<<'\n';
        //cout<<left<<" "<<right<<" "<<(root->left)<<" "<< (lo < root->val)<<'\n';
        if(left && right) return root;

        if(left) {
           // cout<<"entered here\n";
            if(root->val == hi) return root;
            return lowestCommonAncestor(root->left, p, q);
        }

        if(right) {
            if(root->val == lo) return root;
            return lowestCommonAncestor(root->right, p, q);
        }

        return root; //never reaches here
    }
};

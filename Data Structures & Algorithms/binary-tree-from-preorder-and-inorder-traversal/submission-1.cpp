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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        TreeNode* root = new TreeNode(preorder[0]);
        preorder.erase(preorder.begin());
        if(inorder.size() == 1) return root;

        vector<int> left_vec, right_vec;

        bool found_mid = false;
        for(auto x : inorder) {
            if(x == root->val) {
                found_mid = true;
                continue;
            }
            if(found_mid) right_vec.push_back(x);
            else left_vec.push_back(x);
        }

        //for(auto x : left_vec) cout<<x<<' ';
        //cout<<'\n';
        //for(auto x : right_vec) cout<<x<<' ';
        root->left = left_vec.size()==0 ? nullptr : buildTree(preorder, left_vec);
        root->right = right_vec.size()==0 ? nullptr : buildTree(preorder, right_vec);
        return root;

    }
};

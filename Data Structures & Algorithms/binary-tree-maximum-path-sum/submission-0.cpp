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
    int result;
    int indoor(TreeNode* root) {
        if(!root) return 0;

        int left_hand = indoor(root->left);
        int right_hand = indoor(root->right);
        int max_val = max(left_hand, right_hand);
        int min_val = min(left_hand, right_hand);

        int max_single_path_value = root->val + max(max_val, 0);
        int split_value = max_single_path_value + max(min_val, 0);
        result = max(result, split_value);
        return max_single_path_value;
    }

public:
    int maxPathSum(TreeNode* root) {
        result = INT_MIN;
        indoor(root);
        return result;
    }
};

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

class Codec {
    int getNumber0(string* data) {
        string ans = "";
        int i = 0;
        for(; i < (*data).size(); i++) {
            if((*data)[i] == '[') break;
            ans += (*data)[i];
        }


        //cout<<"Before: "<<(*data)<<" "<<i<<'\n';
        (*data).erase(0,i+(i < (*data).size() && (*data)[i] == '[' ? 1 : 0));

        //cout<<"After: "<<(*data)<<'\n';

        return stoi(ans);
    }
    
    pair<string,string> commaSep(string data) {
        string part1 = "",
        part2 = "";
        bool done = false;
        int waiting_for_end_brac = 0;

        for(auto x : data) {
            if(x == ',' && waiting_for_end_brac == 0) {
                done = true;
                continue;
            }

            waiting_for_end_brac += x == '[' ? 1 : x == ']' ? -1 : 0;
            //cout<<"] need: "<<waiting_for_end_brac<<'\n';
            
            if(done) part2 += x;
            else part1 += x;
        }

        return {part1, part2};
    }

public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(!root) return "_";
        string ans = to_string(root->val);
        ans += (!root->left && !root->right) ? "" : '['+serialize(root->left)+','+serialize(root->right)+']';
        //cout<<'\n'<<ans<<'\n';
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data == "_") return nullptr;
        TreeNode* root = new TreeNode(getNumber0(&data));
        if(data == "") return root;
         // also removes '['
        if(data[data.size()-1] == ']') data.pop_back();
        //cout<<data<<'\n';
        auto [first, second] = commaSep(data);
        //cout<<"\n hh: "<<first<<" "<<second<<'\n';
        root->left = deserialize(first);
        root->right = deserialize(second);
        return root;
    }
};

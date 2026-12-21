class Solution {
    vector<vector<int>> ans;

    void dfs(vector<int>& numsm, vector<int> cut = {}, int i = 0) {
        if(i == numsm.size()) {
            ans.push_back(cut);
            return;
        }
        
        if(i > 0 && numsm[i] == numsm[i-1]) return;

        dfs(numsm, cut, i + 1);
        cut.push_back(numsm[i]);
        dfs(numsm, cut, i + 1);
    }
    
public:
    vector<vector<int>> subsets(vector<int>& numsm, vector<int> cut = {}, int i = 0) {
        ans.clear();
        dfs(numsm);
        return ans;
    }
};

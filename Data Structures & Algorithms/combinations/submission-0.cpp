class Solution {
    vector<vector<int>> ans;
    void dfs(int n, int k, int i = 1, vector<int> cut = {}) {
        if(i > n) return;

        cut.push_back(i);
        if(cut.size() == k) ans.push_back(cut);
        else dfs(n, k, i + 1, cut);

        cut.pop_back();

        dfs(n, k, i + 1, cut);
    }

public:
    vector<vector<int>> combine(int n, int k) {
        ans.clear();
        dfs(n,k);
        return ans;
    }
};
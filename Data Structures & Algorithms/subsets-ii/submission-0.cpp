class Solution {
    vector<vector<int>> ans;
    void dfs(vector<int>& nums, vector<int> cut = {}, int i = 0) {
        if(i == nums.size()) {
            ans.push_back(cut);
            return;
        }
        cut.push_back(nums[i]);
        dfs(nums, cut, i + 1);
        
        while(i + 1 < nums.size() && nums[i + 1] == nums[i]) i++;
        cut.pop_back();
        dfs(nums, cut, i + 1);
        
    }

public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        ans.clear();
        dfs(nums);
        return ans;
    }
};

class Solution {
    vector<vector<int>> ans;
    void dfs(vector<int>& nums, int target, int i, int got, vector<int>& cut){
        if(i == nums.size()) return;
        cut.push_back(nums[i]);
        got+=nums[i];
        //for(auto x : cut) cout<<x<<" ";
        //cout<<got<<'\n';
        
        if(got == target) {
            ans.push_back(cut);
            //return;
        }
        else if(got < target) {
            dfs(nums, target, i, got, cut); //abar niye
            //dfs(nums, target, i + 1, got, cut); //niye next
        }
        
        cut.pop_back();
        got -= nums[i];
        dfs(nums, target, i + 1, got, cut);
    }

public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        ans.clear();
        vector<int> cut;
        //sort(nums.begin(), nums.end());
        dfs(nums, target,0,0,cut);
        return ans;
    }
};

class Solution {
    vector<vector<int>> ans;
    void back_track(vector<int>& nums, int i = 0) {
        if(i == nums.size()) return;
        if(i == 0) ans.push_back({nums[i]});
        else {
            int nta = nums[i];
            vector<vector<int>> _ans;
            for(int i = 0; i < ans.size(); i++) {
                vector<int>& hold = ans[i];
                int  l = 0;
                
                while(l <= hold.size()) {
                    vector<int> _add;
                    for(int j = 0; j <= hold.size(); j++) {
                        if(j == l) _add.push_back(nta);
                        if(j < hold.size()) _add.push_back(hold[j]);
                    }
                    _ans.push_back(_add);
                    l++;
                }
            }
            ans = _ans;
        }
        back_track(nums, i + 1);
    }

public:
    vector<vector<int>> permute(vector<int>& nums) {
        ans.clear();
        back_track(nums);
        return ans;
    }
};

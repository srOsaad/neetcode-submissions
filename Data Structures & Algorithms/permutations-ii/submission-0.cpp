class Solution {
    vector<vector<int>> ans;
    map<int, int> count;
    void dfs(vector<int> &cut, int k, int i =0) {
        if(k == cut.size()) ans.push_back(cut);
        for(auto& num : count) {
            //if(i<2)cout<<i<<" "<<num.first<<" " <<num.second<<'\n';
            
            if(num.second == 0) continue;
            cut.push_back(num.first);
            num.second--;
            dfs(cut, k, i +1);
            num.second++;
            cut.pop_back();
            //if(i<2) cout<<"Running "<<i<< "\n";
        }
    }
    
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        count.clear();
        ans.clear();
        vector<int> cut;
        for(auto x : nums) count[x]++;
        dfs(cut, nums.size());
        for(auto x : count) {
            cout<<x.first<<' '<<x.second<<'\n';
        }
        return ans;
    }
};
class Solution {
    int sum(int n) {
        return (n*(n+1))/2;
    }
public:
    int subarraySum(vector<int>& nums, int k) {
        int max_n = nums[0], min_n = nums[0], ans = 0;
        for(int i = 1; i<nums.size(); i++) {
            if(max_n == min_n) {
                max_n = max(max_n, nums[i]);
                min_n = min(min_n, nums[i]);
            }
            nums[i]+=nums[i-1];
        }

        if(max_n == min_n && max_n == k) return max_n != 0 ? nums.size() : sum(nums.size());

        for(int i = 0; i < nums.size(); i++) {
            ans += (nums[i] - (i > 0 ? nums[i - 1] : 0)) == k;
            for(int j = i + 1; j < nums.size(); j++) {
                //if(nums[j] - (i == 0 ? 0 : nums[i-1]) == k) cout<<i<<' '<<j<<'\n';
                ans += (nums[j] - (i == 0 ? 0 : nums[i-1])) == k;
            }
        }

        return ans;
    }
};
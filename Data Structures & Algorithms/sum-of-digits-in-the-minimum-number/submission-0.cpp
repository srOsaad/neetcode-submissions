class Solution {

public:
    int sumOfDigits(vector<int>& nums) {
        int small = nums[0];
        int pre_ans = 0;
        int ans = 0;
        for(auto x : nums) small = min(small, x);

        while(small) {
            ans += small%10;
            small /= 10;
        }

        return !(ans & 1);
    }
};

class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        for(int i = 1; i < nums.size(); i++) {
            nums[i]+=nums[i-1];
            cout<<nums[i]<<' ';
        }

        for(int i = 0; i < nums.size(); i++) {
            if(
                /*left*/(i == 0 ? 0 : nums[i-1]) == 
                (i == nums.size()-1 ? 0 : nums.back()-nums[i])/*right*/
                ) {
                    return i;
                }
        }

        return -1;
    }
};
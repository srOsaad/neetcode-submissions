class NumArray {
    vector<int> prefixSum;
//    int minVal;
public:
    NumArray(vector<int>& nums) {
        prefixSum.push_back(0);
//        minVal = INT_MAX;

        for(auto x : nums) {
            prefixSum.push_back(prefixSum.back() + x);
//            minVal = min(minVal, prefixSum.back());
        }

//        minVal = -minVal + 1;
//cout<<minVal;
//        for(int i = 0; i < prefixSum.size(); i++) prefixSum[i] += 0;//minVal;

//        for(auto x : prefixSum) {
//            cout<<x<<'\n';
//        }
    }
    
    int sumRange(int left, int right) {
        return prefixSum[right + 1] - prefixSum[left];// - minVal * (right - left);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */
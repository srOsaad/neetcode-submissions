class Solution {
public:
    int lengthOfLastWord(string s) {
        int cur = 0;
        int ans = INT_MIN;

        for(auto c : s) {
            if(c == ' ') {
                ans = max(ans, cur);
                cur = 0;
                continue;
            }
            cur++;
        }
        return max(ans, cur);
    }
};
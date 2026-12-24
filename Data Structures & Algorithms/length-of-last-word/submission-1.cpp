class Solution {
public:
    int lengthOfLastWord(string s) {
        int cur = 0;
        int ans = INT_MIN;

        for(auto c : s) {
            if(c == ' ') {
                if(cur != 0) ans = cur;
                cur = 0;
                continue;
            }
            cur++;
        }
        return cur == 0 ? ans : cur;
    }
};
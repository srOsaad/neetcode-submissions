class Solution {
public:
    bool isSubsequence(string s, string t) {
        int i = 0, l = 0;
        while(i<s.size()) {
            while(l < t.size() && t[l] != s[i]) l++;
            if(l == t.size() || t[l] != s[i]) return false;
            i++;
            l++;
        }
        return true;
    }
};
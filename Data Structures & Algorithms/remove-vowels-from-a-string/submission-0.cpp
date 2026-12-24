class Solution {
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c=='o' || c=='u';
    }

public:
    string removeVowels(string s) {
        string ans = "";
        for(auto c : s) {
            if(isVowel(c)) continue;
            ans += c;
        }
        return ans;
    }
};

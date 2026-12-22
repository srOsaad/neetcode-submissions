class Solution {
    char digit[10][4] = {
        {}, //0
        {}, //1
        {'a','b','c'},//2
        {'d','e','f'},//3
        {'g','h','i'},//4
        {'j','k','l'},//5
        {'m','n','o'},//6
        {'p', 'q', 'r', 's'},//7
        {'t', 'u', 'v'},//8
        {'w', 'x', 'y', 'z'}//9
    };

    vector<string> ans;

    void dfs(string digits, int i, string& cut) {
        if(i == digits.length()) {
            ans.push_back(cut);
            return;
        }

        int num = int(digits[i] - '0');
        int limit = (num == 7 || num == 9 ? 4 : 3);

        for(int o = 0; o < limit; o++) {
            cut += digit[num][o];
            dfs(digits, i + 1, cut);
            cut.pop_back();
        }
    }

public:
    vector<string> letterCombinations(string digits) {
        if(digits == "") return {};
        string cut = "";
        ans.clear();
        dfs(digits, 0, cut);
        return ans;
    }
};

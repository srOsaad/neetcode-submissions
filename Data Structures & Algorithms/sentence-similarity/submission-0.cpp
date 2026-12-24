class Solution {
public:
    bool areSentencesSimilar(vector<string>& sentence1, vector<string>& sentence2, vector<vector<string>>& similarPairs) {
        if(sentence1.size() != sentence2.size()) return false;
        for(int i = 0; i < sentence1.size(); i++) {
            if(sentence1[i] != sentence2[i]) {
                if(sentence1[i] == similarPairs[i][0] || sentence1[i] == similarPairs[i][1]) {
                    if(!(sentence2[i] == similarPairs[i][0] || sentence2[i] == similarPairs[i][1])) return false;
                }
                else return false;
            }
        }
        return true;
    }
};

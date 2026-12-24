class Solution {
public:
    bool areSentencesSimilar(vector<string>& sentence1, vector<string>& sentence2, vector<vector<string>>& similarPairs) {
        map<string,vector<string>> similar;
        for(auto x : similarPairs) {similar[x[0]].push_back(x[1]); similar[x[1]].push_back(x[0]);}

        if(false) for(auto x : similar) {
            cout<<x.first<<": \n";
            for(auto val : x.second) cout<<val<< ' ';
            cout<<'\n';
        }
        
        if(sentence1.size() != sentence2.size()) return false;
        for(int i = 0; i < sentence1.size(); i++) {
            if(sentence1[i] != sentence2[i]) {
                
                if(similar.contains(sentence1[i])) {
                    //cout<<"contains";
                    bool found = false;
                    for(auto w : similar[sentence1[i]]) if(w == sentence2[i]) {found = true; break;};
                    if(!found) return false;
                }
                else return false;
            }
        }
        return true;
    }
};

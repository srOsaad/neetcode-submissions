// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
public:
    vector<Pair> quickSort(vector<Pair>& pairs, int level = 1) {
        if(pairs.size() < 2) return pairs;
        vector<Pair> ans, right_part;
        //cout<<"Level: "<<level<<" "<<pairs.back().key<<'\n';
        for(int i = 0; i< pairs.size()-1; i++) {
            if(pairs[i].key >= pairs.back().key) right_part.push_back(pairs[i]);
            else ans.push_back(pairs[i]);

            
            //cout<<"Two arr: \n";
            //cout<<"left side: ";
            //for(auto x : ans) cout<<x.key<<' '; cout<<'\n';
            //cout<<"right side: ";
            //for(auto x : right_part) cout<<x.key<<' '; cout<<'\n';
        }
        //cout<<'\n';

        ans = quickSort(ans, level + 1);
        right_part = quickSort(right_part, level + 1);

        ans.push_back(pairs.back());

        for(auto x : right_part) ans.push_back(x);
        return ans;
    }
};

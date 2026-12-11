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
    vector<Pair> mergeSort(vector<Pair>& pairs, int start = 0, int end = -1) {
        if(pairs.size() == 0) return {};
        if(end == -1) end = pairs.size()-1;
        if(end - start < 2) {
            if(start == end) return {pairs[start]};
            if(pairs[start].key > pairs[end].key) return {pairs[end], pairs[start]}; 
            return {pairs[start], pairs[end]};
        }
        
        vector<Pair> ans;
        vector<Pair> part1 = mergeSort(pairs, start, (start + end)>>1);
        vector<Pair> part2 = mergeSort(pairs, ((start + end)>>1)+1, end);
        int i = 0; int j = 0;
        //cout<<i<<" "<<j<<"   "<<part1.size()<<" "<<part2.size()<<"\n";
        while(i < part1.size() && j < part2.size()) {
            if(part2[j].key < part1[i].key) {
                ans.push_back(part2[j]);
                j++;
            }
            else {
                ans.push_back(part1[i]);
                i++;
            }
        }

        if(i < part1.size()) while( i < part1.size()) {
            ans.push_back(part1[i]); i++;
        }
        else while( j < part2.size()) {
            ans.push_back(part2[j]); j++;
        }

        //for(auto x : ans) cout<<" ("<<x.key<<", "<<x.value<<") "; cout<<'\n';

        return ans;
    }
};

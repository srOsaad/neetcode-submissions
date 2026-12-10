// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
    vector<vector<Pair>> ans;
    void ins_sort(vector<Pair>& vec, int index) {
        while(index) {
            if(index == 0) return;
            if(vec[index].key < vec[index - 1].key) {
                swap(vec[index], vec[index-1]);
                index--;
            }
            else return;
        } 
    }

public:
    vector<vector<Pair>> insertionSort(vector<Pair>& pairs) {
        ans.clear();
        for(int i = 0; i < pairs.size(); i++) {
            ans.push_back(ans.size() == 0 ? pairs : ans.back());
            ins_sort(ans[i], i);
        }
        return ans;
    }
};

// Definition for a Pair
// class Pair {
// public:
//     int key;
//     string value;
//
//     Pair(int key, string value) : key(key), value(value) {}
// };
class Solution {
    void qs(vector<Pair>& pairs, int start, int end) {
        if(end - start < 1) return;
        
        int pivot = pairs[end].key;
        int left = start;
        for(int i = start; i < end; i++) {
            if(pairs[i].key < pivot) {
                swap(pairs[left], pairs[i]);
                left++;
            }
        }
        swap(pairs[left], pairs[end]);

        qs(pairs, start, left-1);
        qs(pairs, left+1, end);

    }

public:
    vector<Pair> quickSort(vector<Pair>& pairs) {
        qs(pairs, 0, pairs.size()-1);
        return pairs;
    }
};

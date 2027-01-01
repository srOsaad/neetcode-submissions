class TwoSum {
    map<int, int> counts;
public:
    TwoSum() {}
    void add(int number) {
        counts[number]++;
    }

    bool find(int value) {
        //cout<<value<<" ==========\n";
        for(auto x : counts) {
            int target = value - x.first;
            //cout<<x.first<<" "<<find<<'\n';
            counts[x.first]--;
            if(counts.count(target)) {
                if(counts[target] > 0) {
                    counts[x.first]++;
                    return true;
                }
            }
            counts[x.first]++;
        }
        return false;
    }
};

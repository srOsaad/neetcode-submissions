class TwoSum {
    map<int, int> count;
public:
    TwoSum() {}
    void add(int number) {
        count[number]++;
    }

    bool find(int value) {
        //cout<<value<<" ==========\n";
        for(auto x : count) {
            int find = value - x.first;
            //cout<<x.first<<" "<<find<<'\n';
            count[x.first]--;
            if(count.count(find)) {
                if(count[find] > 0) {
                    count[x.first]++;
                    return true;
                }
            }
            count[x.first]++;
        }
        return false;
    }
};

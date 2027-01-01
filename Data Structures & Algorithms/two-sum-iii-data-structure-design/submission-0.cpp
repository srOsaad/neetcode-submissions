class TwoSum {
    vector<int> values;
public:
    TwoSum() {}
    void add(int number) {
        values.push_back(number);
    }
    bool find(int value) {
        for(int i = 0; i + 1 < values.size(); i++) {
            int find = value - values[i];
            for(int l = i + 1; l <values.size(); l++)
            {
                if(values[l] == find) return true;
            }
        }
        return false;
    }
};

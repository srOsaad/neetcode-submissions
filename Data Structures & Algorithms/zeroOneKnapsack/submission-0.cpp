class Solution {
public:
    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity) {
        float price = 0;
        vector<pair<float,int>> bag;
        for(int i = 0; i < profit.size(); i++) {
            bag.push_back({float(profit[i])/weight[i], weight[i]});
        }
        sort(bag.begin(), bag.end(), greater<>());

        for(auto x : bag) {
            if(capacity == 0) break;
            //cout<<capacity<<" "<<x.first<<" "<<x.second<<" "<<price<<'\n';
            if(x.second <= capacity) {
                price += x.first * x.second;
                capacity -= x.second;
            }
        }

        return int(price);
    }
};

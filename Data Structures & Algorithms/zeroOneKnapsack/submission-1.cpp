class Solution {
public:
    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity, int i = 0) {
        if(i == profit.size()) return 0;
        int maxP = maximumProfit(profit, weight, capacity, i + 1);
        if(capacity >= weight[i]) {
            maxP = max(profit[i] + maximumProfit(profit, weight, capacity - weight[i], i + 1), maxP);
        }
        
        return maxP;
    }
};

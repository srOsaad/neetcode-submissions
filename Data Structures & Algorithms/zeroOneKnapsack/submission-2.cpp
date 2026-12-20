class Solution {
    int cache[105][105] = {0};
public:
    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity, int i = 0) {
        if(i == 0) for(int i = 0; i < 105; i++) for(int l = 0; l < 105; l++) cache[i][l] = -1;
        if(cache[i][capacity] != -1) return cache[i][capacity];

        if(i == profit.size()) return 0;
        int maxP = maximumProfit(profit, weight, capacity, i + 1);
        cache[i][capacity] = maxP;
        if(capacity >= weight[i]) {
            maxP = max(profit[i] + maximumProfit(profit, weight, capacity - weight[i], i + 1), maxP);
            cache[i][capacity-weight[i]] = maxP;
        }
        return maxP;
    }
};

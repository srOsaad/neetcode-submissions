class Solution {
    int cache[105][105];
public:
    int maximumProfit(vector<int>& profit, vector<int>& weight, int capacity, int  i = 0) {
        if(i == profit.size()) return 0;
        if(i == 0) for(int i = 0; i < 105; i++) for(int l = 0; l < 105; l++) cache[i][l] = -1;
        if(cache[i][capacity] != -1) return cache[i][capacity];
        int without_current = maximumProfit(profit, weight, capacity, i+1);

        int take_and_next = -1;
        int take_and_repeat = -1;
        if(capacity >= weight[i]) {
            take_and_next = profit[i] + maximumProfit(profit, weight, capacity - weight[i], i+1);
            take_and_repeat = profit[i] + maximumProfit(profit, weight, capacity - weight[i], i);
        }

        cache[i][capacity] = max(without_current, max(take_and_next, take_and_repeat));

        return cache[i][capacity];
    }
};

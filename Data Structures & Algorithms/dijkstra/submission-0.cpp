class Solution {
public:
    unordered_map<int, int> shortestPath(int n, vector<vector<int>>& edges, int src) {
        vector<vector<pair<int, int>>> dist(n);

        for(auto e : edges) dist[e[0]].push_back({e[1], e[2]});
        
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> minHeap;
        minHeap.push({0, src});
        unordered_map<int, int> ans;
        
        while(!minHeap.empty()) {
            auto [cost, node] = minHeap.top();
            minHeap.pop();

            if (ans.count(node)) continue;
            ans[node] = cost;

            for(auto i = 0; i < dist[node].size(); i++) {
                int newCost = cost + dist[node][i].second;
                minHeap.push({newCost, dist[node][i].first});
            }
        }

        for (int i = 0; i < n; i++)
            if (!ans.count(i)) ans[i] = -1;
        return ans;

        return ans;
    }
};

class Solution {
public:
    int minimumSpanningTree(vector<vector<int>>& edges, int n) {
        int ans = 0;
        sort(edges.begin(), edges.end(), [](const std::vector<int>& a, const std::vector<int>& b) {
                  return a[2] < b[2];
              });
              
        vector<int> group;
        for(int i = 0; i < n; i++) group.push_back(i);
        
        vector<bool> taken(n, false);

        for(auto x : edges) {
            int u = x[0], v = x[1], w = x[2];
            //cout<<group[u]<<" "<<group[v]<<'\n';
            if(group[u] == group[v]) continue;
            ans += w;
            int t = group[v];

            for(int i = 0; i < group.size(); i++) if(group[i]==t) group[i] = group[u];
            //for(int i = 0; i < group.size(); i++) cout<<group[i]<<' ';cout<<'\n';
        }

        int t = group[0];
        for(auto x : group) if(x != t) return -1;

        return ans;
    }
};

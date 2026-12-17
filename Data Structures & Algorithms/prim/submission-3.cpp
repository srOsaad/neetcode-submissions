class Solution {
    void debug_map(map<int, vector<pair<int, int>>> neighbour) {
        for(auto x : neighbour) {
            cout<<x.first<<" ";
            for(auto v : x.second) {
                cout<<'('<<v.first<<","<<v.second<<") ";
            }
            cout<<'\n';
        }
    }
public:
    int minimumSpanningTree(vector<vector<int>>& edges, int n) {
        if(edges.size() == 1) return edges[0][2];
        map<int, vector<pair<int, int>>> neighbour;
        int ans = 0;
        vector<bool>visited(n, false);
        for(auto e : edges) {
            int u = e[0], v = e[1], w = e[2];
            //cout<<w<<" "<<v<<'\n';
            //cout<<w<<" "<<u<<'\n'<<"===========================\n";
            neighbour[u].push_back({w, v});
            neighbour[v].push_back({w, u});
        }

        //debug_map(neighbour);

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minHeap;

        minHeap.push({0, 0});

        while(!minHeap.empty() && n) {
            auto [cost, v] = minHeap.top();
            minHeap.pop();
            if(visited[v]) continue;
            
            //else
            n--;
            visited[v] = true;
            //cout<<"Visiting "<<v<<" "<<cost<<'\n';
            ans += cost;

            for(auto x : neighbour[v]) {
                minHeap.push({x.first, x.second});
            }
        }
        //cout<<n<<'\n';
        return n==0 ? ans : -1;
    }
};


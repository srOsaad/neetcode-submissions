class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        set<int> _visited;
        map<int, vector<int>> _edges;
        int total_visited = 0;

        for(auto x : edges) {_edges[x[0]].push_back(x[1]), _edges[x[1]].push_back(x[0]);}
        queue<pair<int,int>> next;
        next.push({0,-1});
        total_visited++;
        while(!next.empty()) {            
            int now = next.front().first;
            int parent = next.front().second;
            next.pop();

            for(auto x : _edges[now]) {
                if(x == parent) continue;
                if(_visited.count(x)) {cout<<"found "<<x<<'\n'; return false;}
                _visited.insert(x);
                next.push({x, now});
                total_visited++;
            }

        }

        cout<<total_visited<<'\n';

        return total_visited == n;
    }
};

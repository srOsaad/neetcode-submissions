class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<bool> visited(n, false);
        for(auto x : edges) {
            if(visited[x[0]] && visited[x[1]]) return false;
            visited[x[0]] = visited[x[1]] = true;
        }

        return true;
    }
};

class Solution {
public:
    int countPaths(vector<vector<int>>& grid, int r = 0, int c = 0, set<pair<int, int>> visited = {}) {
        if(grid.size()<1) return 0;
        if(grid.size()==1 && grid[0].size()==1) return 1;
        if(r < 0 || c < 0 || r>= grid.size() || c>=grid[0].size() || grid[r][c] == 1 || visited.contains({r, c})) return 0;
        if(r == grid.size()-1 && c == grid[0].size()-1) return 1;
        visited.insert({r, c});
        return countPaths(grid, r+1, c, visited) + countPaths(grid, r-1, c, visited) + countPaths(grid, r, c+1, visited) + countPaths(grid, r, c-1, visited);
    }
};

class Solution {
public:
    int countPaths(vector<vector<int>>& grid, int r = 0, int c = 0) {
        if(grid.empty() || grid[0].empty()) return 0;
        if(r < 0 || c < 0 || r>= grid.size() || c>=grid[0].size() || grid[r][c] != 0) return 0;
        
        if(r == grid.size()-1 && c == grid[0].size()-1) return 1;
        grid[r][c] = 2;
        int ans = countPaths(grid, r+1, c) + countPaths(grid, r-1, c) + countPaths(grid, r, c+1) + countPaths(grid, r, c-1);
        grid[r][c] = 0;
        return ans;
    }
};

class Solution {
    void drown_island(vector<vector<char>>& grid, int i; int l) {
        if(i<0 || i>=grid.size() || l<0 || l>grid[0].size() || grid[i][l]=='0') return;
        grid[i][l] = '0';
        drown_island(grid, i+1, l);
        drown_island(grid, i+1, l);
        drown_island(grid, i+1, l);
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        
    }
};

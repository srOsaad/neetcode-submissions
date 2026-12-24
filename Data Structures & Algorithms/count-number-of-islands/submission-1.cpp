class Solution {
    void drown_island(vector<vector<char>>& grid, int i, int l) {
        if(i<0 || i>=grid.size() || l<0 || l>=grid[0].size() || grid[i][l]=='0') return;
        grid[i][l] = '0';
        drown_island(grid, i+1, l);
        drown_island(grid, i-1, l);
        drown_island(grid, i, l+1);
        drown_island(grid, i, l-1);
    }

public:
    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;
        for(int i = 0; i < grid.size(); i++) for(int l = 0; l < grid[0].size(); l++) if(grid[i][l]=='1') {
            ans++;
            drown_island(grid, i, l);
        }
        return ans;
    }
};

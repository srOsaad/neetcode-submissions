class Solution {
    int dfs(vector<vector<int>>& grid, int i = 0, int j = 0, int level = 0) {
        if(i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size() || grid[i][j] == 0 || grid[i][j] != 1) return level;
        grid[i][j] = 2;

        return max(max(
            dfs(grid, i + 1, j, ++level),
            dfs(grid, i - 1, j, level)
        ),
        max(
            dfs(grid, i , j + 1, level),
            dfs(grid, i , j - 1, level)
        ));
    }

public:
    int orangesRotting(vector<vector<int>>& grid) {
        int ans = -1;
        for(int i = 0; i < grid.size(); i++) for(int l = 0; l < grid[0].size(); l++) if(grid[i][l] == 2) {
            ans = dfs(grid);
            break;
        }

        for(auto vec : grid) for(auto x : vec) if(x == 1) return -1;

        return ans;
    }
};

class Solution {
    int count = 0;
    void dfs(vector<vector<int>>& grid, int i, int l) {
        if(i<0 || i>=grid.size() || l<0 || l>=grid[0].size() || grid[i][l] == 0) return;
        count++;
        grid[i][l] = 0;
        dfs(grid,i,l+1);
        dfs(grid,i,l-1);
        dfs(grid,i-1,l);
        dfs(grid,i+1,l);
       // cout<<count<<"\n";
    }

public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int ans = 0;
        for(int i = 0; i < grid.size(); i++) for(int l = 0; l < grid[0].size(); l++) 
        if(grid[i][l]==1) {
            //cout<<i<<" "<<l<<" "<<grid[i][l]<<'\n';
            count = 0;
            dfs(grid, i, l);
            ans = max(ans, count);
        }
        return ans;
    }
};

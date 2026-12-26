class Solution {
    int ans = 0;

    void bfs(vector<vector<int>>& grid) {
        queue<pair<int,int>> q;
        vector<vector<bool>> visited(grid.size(), vector<bool>(grid[0].size()));
        q.push({0,0});
        visited[0][0] = true;
        grid[0][0] = 1;
        while(!q.empty()) {
            auto [x, y] = q.front();
            //cout<<x<<" "<<grid.size()-1<<" "<<y<<" "<<grid[0].size()-1<<" "<<grid[x][y]<< '\n';
            if(x == grid.size()-1 && y == grid[0].size()-1) {ans = grid[x][y]; return;}
            q.pop();
            
            for(int i = -1; i <= 1; i++) for(int j = -1; j <= 1; j++) if(i!=0 || j!=0) {
                int new_x = x + j;
                int new_y = y + i;

                if(new_x < 0 || new_x >= grid.size() || new_y < 0 || new_y >= grid[0].size() || visited[new_x][new_y] || grid[new_x][new_y] != 0) continue;

                visited[new_x][new_y] = true;
                grid[new_x][new_y] = grid[x][y]+1;
                q.push({new_x, new_y});
                //cout<<"Adding\n";
            }
        }
        ans= -1;
    }

public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if(grid[0][0] == 1) return -1;
        bfs(grid);
        return ans;
    }
};
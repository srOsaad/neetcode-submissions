class Solution {
    int ans = 0;
    int pos[4][2] = {{1,0} , {-1,0}, {0,1}, {0,-1}};
    queue<pair<int, int>> next;

    bool valid_fruit_adj(vector<vector<int>>& grid, int i, int j) {
        if(i < 0 || i >= grid.size() || j < 0 || j >= grid[0].size()) return false; 
        return (grid[i][j] == 1);
    }

    void bfs(vector<vector<int>>& grid) {
        if(next.empty()) return;
        
        while(!next.empty()) {
            queue<pair<int, int>> temp;
            bool gotOne = false;
            while(!next.empty()) {
                auto [i, j] = next.front();
                next.pop();
                //cout<<i<<" "<<j<<'\n';
                //return;
                if(grid[i][j] != 1) continue;
                gotOne = true;
                grid[i][j] = 2;

                for(int o = 0; o < 4; o++) {
                    int _i = i + pos[o][0];
                    int _j = j + pos[o][1];
                    if(valid_fruit_adj(grid, _i, _j)) temp.push({_i, _j});
                }
            }
            
            ans+=gotOne;
            next = temp;
            //cout<<"Now ans: "<<ans<<'\n';
        }
    }

public:
    int orangesRotting(vector<vector<int>>& grid) {
        ans = 0;
        next = {};

        for(int i = 0; i < grid.size(); i++) for(int l = 0; l < grid[0].size(); l++) if(grid[i][l] == 2) {
            //cout<<"problem at: "<<i<<" "<<l<<'\n';
            for(int o = 0; o < 4; o++) {
                int _i = i + pos[o][0];
                int _j = l + pos[o][1];

                //cout<<"Checking: "<<_i<<' '<<_j<<'\n';
                if(valid_fruit_adj(grid, _i, _j)) next.push({_i, _j});
            }
        }
        //while(!next.empty()) {cout<<next.front().first<<"  "<<next.front().second<<'\n'; next.pop();}
        bfs(grid);
        for(auto vec : grid) for(auto x : vec) if(x == 1) return -1;
        return ans;
    }
};

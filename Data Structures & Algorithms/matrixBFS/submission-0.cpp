class Solution {
public:
    int shortestPath(vector<vector<int>>& grid) {
        if(grid.empty() || grid[0].empty() || grid[0][0] == 1) return -1;

        queue<pair<int, int>> toVisit;
        toVisit.push({0, 0});

        pair<int, int> dir[4] = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}};

        while(!toVisit.empty()) {
            auto [row, col] = toVisit.front();
            toVisit.pop();
            if(row == grid.size()-1 && col == grid[0].size()-1) return grid[row][col];

            for(int i = 0; i < 4; i++) {
                int nRow = row + dir[i].first,
                nCol = col + dir[i].second;
                if(nRow < 0 || nRow >= grid.size()) continue;
                if(nCol < 0 || nCol >= grid[0].size()) continue;
                if(grid[nRow][nCol] != 0) continue;
                if(nRow == 0 && nCol == 0) continue;

                grid[nRow][nCol] = grid[row][col] + 1;
                toVisit.push({nRow, nCol});
            }
        }

        return -1;
    }
};
class Solution {
    void dfs(vector<vector<int>>& image, int i, int j, int color) {
        if(i < 0 || i >=image.size() || j < 0 || j >= image[0].size() || image[i][j] == color || image[i][j] == 0) return;
        image[i][j] = color;
        dfs(image, i + 1, j, color);
        dfs(image, i - 1, j, color);
        dfs(image, i, j + 1, color);
        dfs(image, i, j - 1, color);
    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        dfs(image, sr, sc, color);
        return image;
    }
};
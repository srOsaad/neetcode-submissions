class NumMatrix {
    vector<vector<int>> prefixSum;
public:
    NumMatrix(vector<vector<int>>& matrix) {
        for(auto vec : matrix) {
            vector<int> single_line = {vec[0]};
            bool first = true;
            for(auto x : vec) {
                if(first == true) {
                    first = false;
                    continue;
                }

                single_line.push_back(single_line.back() + x);

            }
            prefixSum.push_back(single_line);
        }

        for(int i = 0; i < prefixSum[0].size(); i++) {
            for(int l = 1; l < prefixSum.size(); l++) {
                prefixSum[l][i]+=prefixSum[l-1][i];
            }
        }

        /*for(auto vec : prefixSum) {
            for(auto x : vec) cout<<x<<' ';
            cout<<'\n';
        }*/
    }
    
    int sumRegion(int row1, int col1, int row2, int col2) {
        int ans = prefixSum[row2][col2];
        //cout<<'\n'<<ans<<' ';
        int remove = (row1 != 0 && col1 != 0 ? -prefixSum[row1-1][col1-1] : 0);
        if(row1 != 0) {
            remove += prefixSum[row1-1][col2];
        }
        //cout<<remove<<'\n';
        if(col1 != 0) {
            remove += prefixSum[row2][col1-1];
        }
        //cout<<remove<<'\n';

        ans -= remove;

        return ans;
    }
};

/**
 * Your NumMatrix object will be instantiated and called as such:
 * NumMatrix* obj = new NumMatrix(matrix);
 * int param_1 = obj->sumRegion(row1,col1,row2,col2);
 */
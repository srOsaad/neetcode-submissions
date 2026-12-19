class Solution {
    bool check_and_load_queue(vector<int>& vec, queue<int>& haveToDo) {
        int i = vec.size()-1;
        while(i>=0) {
            if(!vec[i]) {
                vec[i] = -1;
                haveToDo.push(i);
            }
            i--;
        }
        return haveToDo.size() != 0;
    }

public:
    vector<int> topologicalSort(int n, vector<vector<int>>& edges_vec) {
        map<int, vector<int>> edges;
        vector<int> edge_to_come(n, 0);
        vector<int> ans;
        queue<int> left;
        for(auto e : edges_vec) {
            edge_to_come[e[1]]++;
            edges[e[0]].push_back(e[1]);
        }

        if(!check_and_load_queue(edge_to_come, left)) return {};

        while(!left.empty()) {
            while(!left.empty()) {
                ans.push_back(left.front());
                for(auto x : edges[left.front()]) {
                    edge_to_come[x]--;
                }
                left.pop();
            }
            if(!check_and_load_queue(edge_to_come, left) && ans.size() != n) return {};
        }
        return ans;
    }
};

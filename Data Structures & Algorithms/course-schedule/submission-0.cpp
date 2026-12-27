class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        map<int, vector<int>> p_of;
        vector<int> count(numCourses, 0);

        for(auto x : prerequisites) {
            p_of[x[0]].push_back(x[1]);
            count[x[1]]++;
        }

        while(numCourses) {
            bool found = 0;
            for(int i = 0; i < count.size(); i++) {
                if(count[i] == 0) {
                    found = true;
                    count[i] = -1;
                    numCourses--;
                    if(numCourses == 0) return true;
                    for(auto x : p_of[i]) count[x]--;
                }
            }
            if(!found) return false;
        }
        return true;
    }
};

// int read4(char* buf4) is provided by the judge.
class Solution {
public:
    char buf4[4];
    Solution() {}

    int read(char* buf, int n) {
        int count = 0, t;
        while(count < n) {
            t = read4(buf4);
            if(t == 0) break;
            int i = 0;
            while(count < n && i < t) {
                buf[count] = buf4[i];
                count++;
                i++;
            }
        }
        return count;
    }
};

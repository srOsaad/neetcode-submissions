class Solution {
public:
    bool isDecomposable(string s) {
        bool got2 = false;
        char cur = '-';
        int count = 3;

        for(auto c : s) {
            count += (c == cur);
            //cout<<count<<'\n';
            if(count > 3) return false;

            if(cur != c) {
                if(count < 3) {
                    if(count == 2 && !got2) got2 = true;
                    else return false;
                }
                count = 1;
            }

            cur = c;
        }
        //cout<<"reached"<<count<<got2<<'\n';
        if(count == 2) got2 = !got2;
        else if(count != 3) return false;
        return got2;
    }
};

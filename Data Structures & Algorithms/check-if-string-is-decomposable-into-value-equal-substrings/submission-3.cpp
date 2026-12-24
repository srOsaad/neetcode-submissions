class Solution {
public:
    bool isDecomposable(string s) {
        bool got2 = false;
        char cur = s[0];
        int count = 0;

        for(auto c : s) {
            //cout<<"<<"<<c<<" "<<count<<"========";
            count += (c == cur);
            
            if(count == 3) count = 0;

            if(c != cur) {
                if(count == 1) return false;
                if(count == 2) {
                    if(got2) return false;
                    got2 = true;
                }
                cur = c;
                count = 1;
            }
            //cout<<c<<" "<<count<<" "<<boolalpha<<got2<<'\n';
        }

        //cout<<boolalpha<<got2<< " "<<count<<'\n';
        if(count == 2) got2 = !got2;
        else if(count == 1) got2 = false;
        return got2;
    }
};

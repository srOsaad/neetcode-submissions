class SegmentTree {
    int* tree;
    int right_most;
    int index, val;
    int L, R;
    int seg_tree_create(vector<int>& nums, int node, int left, int right) {
        if(left == right) {
            tree[node] = nums[left];
            return tree[node];
        }
        tree[node] = seg_tree_create(nums, 2*node, left, (right + left) >> 1) 
        +
        seg_tree_create(nums, 2*node + 1, ((right + left) >> 1) + 1, right);
        return tree[node];
    }

    int seg_update(int node, int left, int right) {
        if(left == right) {
            int t = tree[node];
            tree[node] = val;
            return (tree[node]-t);
        }
        int d = ( index <= ((left + right)>>1) ? seg_update(node*2, left, (left+right)>>1) : seg_update(node*2+1, ((left+right)>>1)+1, right));
        tree[node]+= d;
        return d;
    }

    int seg_query(int node, int left, int right) {
        if(!inRange(left, right)) return 0;
        if(insideRange(left, right)) return tree[node];
        if(left == right) return 0;

        int mid = (left + right)>>1;
        
        return (seg_query(2*node, left, mid) + seg_query(2*node+1, mid + 1, right));
    }

    bool inRange(int left, int right)     { return L <= right && R >= left; }
    
    bool insideRange(int left, int right) { return L <= left && right <= R; }

public:
    SegmentTree(vector<int>& nums) {
        tree = new int[4 * nums.size()];
        seg_tree_create(nums, 1, 0, nums.size()-1);
        right_most = nums.size()-1;

        //for(int i = 0; i < nums.size()*4; i++) cout<<tree[i]<<' '; cout<<"\n";
    }
    
    void update(int index, int val) {
        this->index = index;
        this->val = val;
        seg_update(1, 0, right_most);
        //for(int i = 0; i < (right_most+1)*4; i++) cout<<tree[i]<<' '; cout<<"\n";
    }
    
    int query(int L, int R) {
        this->L = L;
        this->R = R;
        return seg_query(1, 0, right_most);
    }
};

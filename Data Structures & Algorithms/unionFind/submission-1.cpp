class UnionFind {
    int *arr;
    int size;
public:
    UnionFind(int n) {
        size = n;
        arr = new int[size];
        for(int i = 0; i < size; i++) arr[i] = i;
    }

    int find(int x) {
        return arr[x];
    }

    bool isSameComponent(int x, int y) {
        return arr[x] == arr[y];
    }

    // Union is a reserved keyword in C++, so we use _union instead
    bool _union(int x, int y) {
        if(arr[x] == arr[y]) return false;
        int t = arr[y];
        for(int i = 0; i < size; i++) if(arr[i] == t) arr[i] = arr[x];
        return true;
    }

    int getNumComponents() {
        //for(int i = 0; i < size; i++) cout<<arr[i]<<' '; cout<<'\n';
        set<int> nums;
        for(int i = 0; i < size; i++) nums.insert(arr[i]);
        return nums.size();
    }
};

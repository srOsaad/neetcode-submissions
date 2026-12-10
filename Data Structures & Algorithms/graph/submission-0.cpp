class Graph {
    map<int, set<int>> path;
    set<int> visited;

    bool path_search(set<int> *neighbours, int dst) {
        for(auto x : (*neighbours)) {
            if(visited.contains(x)) continue;
            if(x == dst) return true;
            visited.insert(x);
            if(path.contains(x) && path_search(&path[x], dst)) return true;
        }
        return false;
    }

public:
    Graph() {}

    void addEdge(int src, int dst) {
        path[src].insert(dst);
    }

    bool removeEdge(int src, int dst) {
        if(!path.contains(src) || !path[src].contains(dst)) return false;
        path[src].erase(dst);
        if(path[src].size() == 0) path.erase(src);
        return true;
    }

    bool hasPath(int src, int dst) {
        if(!path.contains(src)) return false;
        visited.clear();
        return path_search(&path[src], dst);
    }
};

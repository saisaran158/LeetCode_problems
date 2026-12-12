class DisjointSet{
public:
    vector<int> size;
    vector<int> parent;
    DisjointSet(int n){
        size.resize(n + 1, 1);
        parent.resize(n + 1);
        for(int i = 0; i <= n; i++){
            parent[i] = i;
        }
    }

    int findParent(int node){
        if(node == parent[node]){
            return node;
        }
        return parent[node] = findParent(parent[node]);
    }

    void merge(int u, int v){
        int pu = findParent(u);
        int pv = findParent(v);
        if(pu == pv) return;
        if(size[pu] > size[pv]){
            size[pu] += size[pv];
            parent[pv] = pu;
        }
        else{
            size[pv] += size[pu];
            parent[pu] = pv;
        }
    }
};
class Solution {
public:
    int removeStones(vector<vector<int>>& stones) {
        int r = 0;
        int c = 0;
        unordered_map<int, int>mp;
        for(auto x : stones){
            r = max(r, x[0]);
            c = max(c, x[1]);
        }
        DisjointSet ds(r + c + 1);
        for(auto x : stones){
            int nr = x[0];
            int nc = x[1] + r + 1;
            ds.merge(nr, nc);
            mp[nr]++;
            mp[nc]++;
        }
        int cc = 0;
        for(auto x : mp){
            if(ds.findParent(x.first) == x.first) cc++;
        }
        return stones.size() - cc;
    }
};
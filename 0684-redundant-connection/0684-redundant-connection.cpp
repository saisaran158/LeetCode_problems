class DisjointSet{
public:
    vector<int> size;
    vector<int> parent;

    DisjointSet(int n){
        size.resize(n + 1, 1);
        parent.resize(n + 1);
        for(int i = 1; i <= n; i++){
            parent[i] = i;
        }
    }

    int ultimate(int node){
        if(node == parent[node]){
            return node;
        }
        return parent[node] = ultimate(parent[node]);
    }

    bool merge(int u, int v){
        int ulu = ultimate(u);
        int ulv = ultimate(v);
        if(ulu == ulv) return false;
        if(size[ulu] < size[ulv]){
            size[ulv] += size[ulu];
            parent[ulv] = ulu;
        }
        else{
            size[ulu] += size[ulv];
            parent[ulu] = ulv;
        }
        return true;
    }
};
class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        DisjointSet ds(n);
        for(int i = 0; i < n; i++){
            if(!ds.merge(edges[i][0], edges[i][1])){
                return {edges[i][0], edges[i][1]};
            }
        }
        return {-1, -1};
    }
};
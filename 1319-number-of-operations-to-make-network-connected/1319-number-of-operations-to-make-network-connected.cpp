class DisjointSet{
public:

    vector<int> size;
    vector<int> parent;
    int components;

    DisjointSet(int n){
        size.resize(n, 1);
        parent.resize(n);
        components = n;
        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
    }

    int findPar(int node){
        if(node == parent[node]){
            return node;
        }
        return parent[node] = findPar(parent[node]);
    }

    int merge(int u, int v){
        int pu = findPar(u);
        int pv = findPar(v);
        if(pu == pv) return 1;
        if(size[pu] < size[pv]){
            size[pv] += size[pu];
            parent[pu] = pv;
        }
        else{
            size[pu] += size[pv];
            parent[pv] = pu;
        }
        components--;
        return 0;
    }
};
class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        DisjointSet ds(n);
        int extraEdges = 0;
        for(int i = 0; i < connections.size(); i++){
            extraEdges += ds.merge(connections[i][0], connections[i][1]);
        }
        for(int i = 0; i < ds.parent.size(); i++){
            ds.parent[i] = ds.findPar(i);
        }
        return extraEdges >= ds.components - 1 ? ds.components - 1 : -1;
    }
};
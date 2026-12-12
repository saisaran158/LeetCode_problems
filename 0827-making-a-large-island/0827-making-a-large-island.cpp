class DisjointSet{
public:
    vector<int> size;
    vector<int> parent;
    DisjointSet(int n){
        size.resize(n, 1);
        parent.resize(n);
        for(int i = 0; i < n; i++){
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
    int largestIsland(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        DisjointSet ds(m * n);
        int delr[4] = {-1, 0, 1, 0};
        int delc[4] = {0, 1, 0, -1};
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 0) continue;
                for(int k = 0; k < 4; k++){
                    int nr = i + delr[k];
                    int nc = j + delc[k];
                    if(nr >= 0 && nc >= 0 && nr < m && nc < n && grid[nr][nc] == 1){
                        ds.merge(i * n + j, nr * n + nc);
                    }
                }
            }
        }
        int ans = 0;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                if(grid[i][j] == 1) continue;
                unordered_map<int, int>mp;
                int curr = 0;
                for(int k = 0; k < 4; k++){
                    int nr = i + delr[k];
                    int nc = j + delc[k];
                    if(nr >= 0 && nc >= 0 && nr < m && nc < n && grid[nr][nc] == 1){
                        mp[ds.findParent(nr * n + nc)]++;
                    }
                }
                for(auto it : mp){
                    curr += ds.size[it.first];
                }
                ans = max(ans, curr + 1);
            }
        }
        return ans == 0 ? m * n : ans;
    }
};
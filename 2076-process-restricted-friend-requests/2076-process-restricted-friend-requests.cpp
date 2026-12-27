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

    int ultiparent(int node){
        if(node == parent[node]){
            return node;
        }
        return parent[node] = ultiparent(parent[node]);
    }

    void merge(int u, int v){
        int up = ultiparent(u);
        int vp = ultiparent(v);
        if(up == vp) return;
        if(size[up] < size[vp]){
            size[vp] += size[up];
            parent[up] = vp;
        }
        else{
            size[up] += size[vp];
            parent[vp] = up;
        }
    }
};
class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        DisjointSet ds(n);
        vector<bool> res;
        for(int i = 0; i < requests.size(); i++){
            int u = ds.ultiparent(requests[i][0]);
            int v = ds.ultiparent(requests[i][1]);
            bool flag = true;
            if(u == v){
                res.push_back(true);
                continue;
            }
            for(auto x : restrictions){
                int uu = ds.ultiparent(x[0]);
                int vv = ds.ultiparent(x[1]);
                if((uu == u && vv == v) || (uu == v && vv == u)){
                    flag = false;
                    res.push_back(false);
                    break;
                }
            }
            if(flag){
                res.push_back(flag);
                ds.merge(u, v);
            }
        }
        return res;
    }
};
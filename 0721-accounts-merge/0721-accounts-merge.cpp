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
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        DisjointSet ds(n);
        vector<vector<string>>res;
        unordered_map<string, int>mp;
        for(int i = 0; i < n; i++){
            for(int j = 1; j < accounts[i].size(); j++){
                if(mp.find(accounts[i][j]) == mp.end()){
                    mp[accounts[i][j]] = i;
                }
                else{
                    ds.merge(i, mp[accounts[i][j]]);
                }
            }
        }
        vector<string> bw[n];
        for(auto it : mp){
            string node = it.first;
            int parent = ds.ultiparent(it.second);
            bw[parent].push_back(node);
        }

        for(int i = 0; i < n; i++){
            if(bw[i].size() == 0) continue;
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            sort(bw[i].begin(), bw[i].end());
            for(string x : bw[i]){
                temp.push_back(x);
            }
            res.push_back(temp);
        }
        return res;
    }
};
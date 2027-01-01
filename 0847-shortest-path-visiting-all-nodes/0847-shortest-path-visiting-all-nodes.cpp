class Solution {
public:
    int shortestPathLength(vector<vector<int>>& graph) {
        queue<pair<int, pair<int, int>>> q;
        int n = graph.size();
        vector<vector<bool>> vis(n, vector<bool>(1 << n, 0));
        for(int i = 0; i < n; i++){
            q.push({0,{i, 1 << i}});
            vis[i][1 << i] = 1;
        }
        while(!q.empty()){
            int steps = q.front().first;
            int node = q.front().second.first;
            int mask = q.front().second.second;
            q.pop();
            if(mask == (1 << n) - 1){
                return steps;
            }
            for(int nei : graph[node]){
                if(!vis[nei][mask | 1 << nei]){
                    q.push({steps + 1, {nei, mask | 1 << nei}});
                    vis[nei][mask | 1 << nei] = 1;
                }
            }
        }
        return 0;
    }
};
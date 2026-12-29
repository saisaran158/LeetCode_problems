class Solution {
public:
    int rec(int mask, vector<int>& indegree, vector<int> adj[], vector<int>& score, vector<int>& dp){
        if(dp[mask] != -1) return dp[mask];
        int taken = 0;
        int dup = mask;
        while (dup > 0) {
            dup &= (dup - 1);
            taken++;
        }
        taken++;
        int ans = 0;
        for(int i = 0; i < indegree.size(); i++){
            if(indegree[i] == 0 && !((mask >> i) & 1)){
                for(int nei : adj[i]){
                    indegree[nei]--;
                }
                ans = max(ans, (taken * score[i]) + rec(mask | (1 << i), indegree, adj, score, dp));
                for(int nei : adj[i]){
                    indegree[nei]++;
                }
            }
        }
        return dp[mask] = ans;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> Indegree(n);
        vector<int> Adj[n];
        for(auto x : edges){
            Adj[x[0]].push_back(x[1]);
        }
        for(auto x : edges){
            Indegree[x[1]]++;
        }
        int mask = 0;
        vector<int> dp(1 << n, -1);
        return rec(mask, Indegree, Adj, score, dp);
    }
};
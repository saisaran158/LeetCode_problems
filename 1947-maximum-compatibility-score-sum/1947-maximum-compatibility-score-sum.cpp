class Solution {
public:
    int dp[8][256];
    int rec(int i, int n, vector<vector<int>>& s, vector<vector<int>>& m, int mask){
        if(i >= n) return 0;
        if(dp[i][mask] != -1) return dp[i][mask];
        int ans = 0;
        for(int j = 0; j < m.size(); j++){
            if((mask & (1 << j)) == 0){
                int sum = 0;
                for(int k = 0; k < m[j].size(); k++){
                    if(s[i][k] == m[j][k]){
                        sum++;
                    }
                }
                ans = max(ans, sum + rec(i + 1, n, s, m, mask | 1 << j));
            }
        }
        return dp[i][mask] = ans;
    }
    int maxCompatibilitySum(vector<vector<int>>& students, vector<vector<int>>& mentors) {
        int mask = 0;
        int n = students.size();
        memset(dp, -1, sizeof(dp));
        return rec(0, n, students, mentors, mask);
    }
};
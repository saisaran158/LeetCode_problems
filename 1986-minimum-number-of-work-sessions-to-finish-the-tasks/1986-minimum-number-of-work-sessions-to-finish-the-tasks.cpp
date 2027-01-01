class Solution {
public:
    int dp[14][16][1 << 14];
    int rec(int i, int& n, vector<int>& tasks, int& sessionTime, int curr,
            int mask) {
        if (i >= n)
            return 0;
        if(dp[i][curr][mask] != -1) return dp[i][curr][mask];
        int ans = 1e9;
        for (int j = 0; j < n; j++) {
            if ((mask & (1 << j)) == 0) {
                if (curr + tasks[j] <= sessionTime) {
                    ans = min(ans, rec(i + 1, n, tasks, sessionTime,
                                       curr + tasks[j], mask | (1 << j)));
                } else {
                    ans = min(ans,
                              1 + rec(i + 1, n, tasks, sessionTime, tasks[j], mask | (1 << j)));
                }
            }
        }
        return dp[i][curr][mask] = ans;
    }
    int minSessions(vector<int>& tasks, int sessionTime) {
        int n = tasks.size();
        int mask = 0;
        memset(dp, -1, sizeof(dp));
        return 1 + rec(0, n, tasks, sessionTime, 0, mask);
    }
};
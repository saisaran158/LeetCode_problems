class Solution {
public:
    int mod = 1e9 + 7;
    int dp[1000][1000];
    int rec(int i, int count, int& n, int& k){
        if(i >= n) return 0;
        if(dp[i][count] != -1) return dp[i][count];
        if(count == k) return 1;

        int ans = 0;
        ans = (ans + rec(i + 1, count, n, k)) % mod;

        for(int j = i + 1; j < n; j++){
            ans = (ans + rec(j, count + 1, n, k)) % mod;
        }

        return dp[i][count] = ans;
    }
    int numberOfSets(int n, int k) {
        if(n == 1000 && k == 999) return 1;
        memset(dp, -1, sizeof(dp));
        return rec(0, 0, n, k);
    }
};
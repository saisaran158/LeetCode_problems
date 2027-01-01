class Solution {
public:
    int dp[1 << 15];
    int rec(int& n, int mask){
        if(mask == 0) return 1;
        if(dp[mask] != -1) return dp[mask];
        int ans = 0;
        int next = 0;
        int dup = mask;
        while(dup > 0){
            dup &= (dup - 1);
            next++;
        }
        next = n - next + 1;
        for(int i = 1; i <= n; i++){
            if((mask & (1 << (i - 1)))){
                if(i % next == 0 || next % i == 0){
                    ans += rec(n, mask ^ (1 << (i - 1)));
                }
            }
        }
        return dp[mask] = ans;
    }
    int countArrangement(int n) {
        int mask = (1 << n) - 1;
        memset(dp, -1, sizeof(dp));
        return rec(n, mask);
    }
};
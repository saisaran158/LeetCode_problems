class Solution {
public:
    int dp[101][101][101];
    int mod = 1e9 + 7;
    int rec(int i, int& t, int& n, int& minProfit, vector<int>& group, vector<int>& profit, int currProf, int currMem){
        if(i >= t && currMem <= n && currProf >= minProfit){
            return 1;
        }
        if(i >= t) return 0;
        if(currMem > n) return 0;
        if(dp[i][currProf][currMem] != -1) return dp[i][currProf][currMem];
        int take = rec(i + 1, t, n, minProfit, group, profit, min(100, currProf + profit[i]), currMem + group[i]);
        int nontake = rec(i + 1, t, n, minProfit, group, profit, currProf, currMem);
        return dp[i][currProf][currMem] = (take + nontake) % mod;
    }
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        int t = profit.size();
        memset(dp, -1, sizeof(dp));
        return rec(0, t, n, minProfit, group, profit, 0, 0);
    }
};
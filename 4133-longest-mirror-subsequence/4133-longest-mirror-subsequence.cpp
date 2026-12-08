class Solution {
public:
    int dp[50][50][2500];
    int rec(int l, int r, vector<int>& nums, int d){
        if(l > r){
            return d == 0 ? 0 : -1e5;
        }
        if(l == r){
            return d == 0 ? 1 : -1e5;
        }
        if(dp[l][r][d + 1000] != -1) return dp[l][r][d + 1000];
        int res = 2 + rec(l + 1, r - 1, nums, d + nums[l] - nums[r]);

        res = max(res, rec(l + 1, r, nums, d));
        res = max(res, rec(l, r - 1, nums, d));

        return dp[l][r][d + 1000] = res;
    }
    int longestMirrorSubsequence(vector<int>& nums) {
        int n = nums.size();
        memset(dp, -1, sizeof(dp));
        return rec(0, n - 1, nums, 0);
    }
};
class Solution {
public:
    int dp[14][16384];
    int rec(int i, int& n, vector<int>& nums1, vector<int>& nums2, int mask){
        if(i >= n) return 0;
        if(dp[i][mask] != -1) return dp[i][mask];
        int ans = 1e9;
        for(int j = 0; j < n; j++){
            if((mask & (1 << j)) == 0){
                ans = min(ans, (nums1[i] ^ nums2[j]) + rec(i + 1, n, nums1, nums2, mask | 1 << j));
            }
        }
        return dp[i][mask] = ans;
    }
    int minimumXORSum(vector<int>& nums1, vector<int>& nums2) {
        int mask = 0;
        //return 1 << 14;
        int n = nums1.size();
        memset(dp, -1, sizeof(dp));
        return rec(0, n, nums1, nums2, mask);
    }
};
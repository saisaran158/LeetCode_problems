class Solution {
public:
    int dp[18][1024][1024];
    int rec(int i, int& n, vector<int>& nums, int& total, int mahi, int srk){
        if(i >= n) return 0;
        if(dp[i][mahi][srk] != -1) return dp[i][mahi][srk];
        int ans = 0;
        for(int j = 1; j <= total; j++){
            if((mahi & (1 << j)) == 0){
                ans = max(ans, (nums[i] & j) + rec(i + 1, n, nums, total, mahi | 1 << j, srk));
            }
            else if((srk & (1 << j)) == 0){
                ans = max(ans, (nums[i] & j) + rec(i + 1, n, nums, total, mahi, srk | 1 << j));
            }
        }
        return dp[i][mahi][srk] = ans;
    }
    int maximumANDSum(vector<int>& nums, int numSlots) {
        int n = nums.size();
        int mahi = 0;
        int srk = 0;
        memset(dp, -1, sizeof(dp));
        return rec(0, n, nums, numSlots, mahi, srk);   
    }
};
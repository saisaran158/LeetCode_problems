class Solution {
public:
    double dp[101][101];
    double rec(int i, int& n, vector<int>& nums, int part, int& k){
        if(part > k) return -1e9;
        if(i >= n){
            return 0.0;
        }
        if(dp[i][part] != -1e9) return dp[i][part];
        double cost = -1e9;
        double avg = 0.0;
        for(int j = i; j < nums.size(); j++){
            avg += nums[j];
            cost = max(cost, (double) avg / (j - i + 1) + rec(j + 1, n, nums, part + 1, k));
        }

        return dp[i][part] = cost;
    }
    double largestSumOfAverages(vector<int>& nums, int k) {
        int n = nums.size();
        for (int i = 0; i <= n; i++) {
            for (int j = 0; j <= k; j++) {
                dp[i][j] = -1e9;
            }
        }
        return rec(0, n, nums, 0, k);
    }
};
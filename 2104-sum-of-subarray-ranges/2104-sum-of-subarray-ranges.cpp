class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;
        for(int i = 0; i < nums.size(); i++){
            int mn = 1e9;
            int mx = -1e9;
            for(int j = i; j < nums.size(); j++){
                mn = min(mn, nums[j]);
                mx = max(mx, nums[j]);
                ans += (mx - mn);
            }
        }
        return ans;
    }
};
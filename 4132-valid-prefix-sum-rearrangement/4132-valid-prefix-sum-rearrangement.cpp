class Solution {
public:
    bool solve(vector<int>& nums, int k){
        long long sum = 0;
        int n = nums.size();
        for(int i = 0; i < n; i++){
            sum += nums[i];
            if(sum == k){
                int j = i + 1;
                while(j < n){
                    if(nums[i] != nums[j]){
                        break;
                    }
                    j++;
                }
                if(j == n) return false;
                swap(nums[i], nums[j]);
            }
        }
        return true;
    }
    vector<int> rearrangeArray(vector<int>& nums, long long k) {
        long long total = 0;
        for(int x : nums) total += x;
        if(total == k) return {};
        sort(nums.rbegin(), nums.rend());
        if(solve(nums,k))
        return nums;
        sort(nums.begin(), nums.end());
        if(solve(nums,k))
        return nums;
        return {};
    }
};
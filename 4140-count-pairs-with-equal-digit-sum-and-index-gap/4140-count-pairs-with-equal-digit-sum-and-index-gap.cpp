class Solution {
public:
    int getSum(int n) {
        int sum = 0;
        while (n) {
            sum += n % 10;
            n = n / 10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        unordered_map<long long, int> mp;
        long long ans = 0;
        for (int i = d; i < nums.size(); i++) {
            int a = getSum(nums[i - d]);
            mp[a]++;
            int curr = getSum(nums[i]);
            ans += mp[curr];
        }
        return ans;
    }
};
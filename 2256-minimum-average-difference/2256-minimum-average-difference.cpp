class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long sum = 0;
        long long ans = LLONG_MAX;
        int n = nums.size();
        int ind = 0;
        for(int i = 0; i < n; i++){
            sum += nums[i];
            if(n - i - 1 != 0){
                if(ans > abs((sum / (i + 1)) - (total - sum) / (n - i - 1))){
                ans = abs((sum / (i + 1)) - (total - sum) / (n - i - 1));
                ind = i;
            }
            }
            else if(ans > abs((sum / (i + 1)))){
                ans = abs((sum / (i + 1)));
                ind = i;
            }
        }
        return ind;
    }
};
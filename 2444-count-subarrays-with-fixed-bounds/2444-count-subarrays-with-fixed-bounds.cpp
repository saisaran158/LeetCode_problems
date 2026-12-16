class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) {
        bool mini = false;
        bool maxi = false;
        int minInd, maxInd, start = 0;
        long long ans = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] < minK || nums[i] > maxK){
                mini = false;
                maxi = false;
                start = i + 1;
            }
            if(nums[i] == minK){
                mini = true;
                minInd = i;
            }
            if(nums[i] == maxK){
                maxi = true;
                maxInd = i;
            }
            if(mini && maxi){
                ans += (min(minInd, maxInd) - start) + 1;
            }
        }
        return ans;
    }
};
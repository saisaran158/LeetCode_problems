class Solution {
public:
    bool rec(int i, int& n, vector<int>& nums, int& k, int bSlots, vector<int>& mahi, int& target){
        if(n - i < bSlots) return false;
        if(i >= n) return true;

        bool ans = 0;
        for(int j = 0; j < k; j++){
            if(j > 0 && mahi[j] == mahi[j - 1]) continue;
            if(mahi[j] + nums[i] <= target){
                if(mahi[j] == 0){
                    bSlots--;
                }
                mahi[j] += nums[i];
                if(rec(i + 1, n, nums, k, bSlots, mahi, target)){
                    return true;
                }
                mahi[j] -= nums[i];
                 if(mahi[j] == 0){
                    bSlots++;
                }
            }
        }
        return ans;
    }
    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        if(total % k != 0) return false;
        int tar = total / k;
        vector<int> mahi(k, 0);
        int n = nums.size();
        // sort(nums.rbegin(), nums.rend());
        // if (nums[0] > tar) return false;
        return rec(0, n, nums, k, k, mahi, tar);
    }
};
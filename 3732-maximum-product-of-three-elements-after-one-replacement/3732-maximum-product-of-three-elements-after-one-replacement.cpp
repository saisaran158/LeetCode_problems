class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<int> org;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] == 0) continue;
            org.push_back({abs(nums[i])});
        }
        if(org.size() < 2) return 0;
        sort(org.begin(), org.end());
        // long long a = 1LL * org[0] * org[1];
        long long b = 1LL * org[org.size() - 1] * org[org.size() - 2]; 
        //long long largest =  a > b ? a : b;
        //if(largest < 0) return 1LL * largest * 100000 *;
        return 1LL * b * 100000;
    }
};
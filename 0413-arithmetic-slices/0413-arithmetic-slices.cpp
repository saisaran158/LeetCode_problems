class Solution {
public:
    int rec(int prev, int curr, int diff, vector<int>& nums){
        if(curr == nums.size()) return 0;

        int len = 0;
        if(nums[prev] - nums[curr] == diff){
            len = 1 + rec(curr, curr + 1, diff, nums);
        }
        return len;
    }
    int numberOfArithmeticSlices(vector<int>& arr) {
        int i = 0;
        int n = arr.size();
        int ans = 0;
        while(i < n - 2){
            if(arr[i] - arr[i + 1] == arr[i + 1] - arr[i + 2]){
                cout << i << " ";
                int len = rec(i + 2, i + 3, arr[i] - arr[i + 1], arr);
                int total = len + 3;
                int k = 3;
                while(k <= total){
                    ans += (total - k) + 1;
                    k++;
                }
                i = i + total - 2;
            }
            else{
                i++;
            }
        }
        return ans;


    }
};
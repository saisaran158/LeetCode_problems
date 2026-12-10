class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int c=2;
        vector<int>a;
        while(c--){
            for(int i=0;i<nums.size();i++){
                a.push_back(nums[i]);
            }
        }
        return a;
    }
};
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int, int>Indmp;
        map<int, int>Elemp;
        for(int i = 0; i < nums.size(); i++){
            Indmp[nums[i]] = i;
            Elemp[i] = nums[i];
        }
        for(int i = 0; i < operations.size(); i++){
            int ind = Indmp[operations[i][0]];
            Elemp[ind] = operations[i][1];
            Indmp[operations[i][1]] = ind;
        }
        vector<int> res;
        for(auto x : Elemp){
            res.push_back(x.second);
        }
        return res;
    }
};
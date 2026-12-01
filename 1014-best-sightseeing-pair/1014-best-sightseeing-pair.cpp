class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& values) {
        int ans = 0;
        int n = values.size();
        int mid = 0;
        for(int i = 0; i < n; i++){
            ans = max(ans, mid + values[i] - i);
            if(mid < values[i] + i){
                mid = values[i] + i;
            }
        }
        return ans;
    }
};
class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int, int> mp;
        int n = arr.size();
        for(int i = 0; i < n; i++){
            mp[arr[i]]++;
        }
        vector<pair<int, int>>vp;
        for(auto x : mp){
            vp.push_back({x.first, x.second});
        }
        sort(vp.begin(), vp.end(), [](auto l, auto m){
            return l.second < m.second;
        });
        int deleted = 0;
        int ans = 0;
        for(int i = 0; i < vp.size(); i++){
            if(deleted + vp[i].second <= k){
                deleted += vp[i].second;
            }
            else{
                ans++;
            }
        }
        return ans;
    }
};
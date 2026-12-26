class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>mp;
        for(int x:bulbs){
            mp[x]++;
        }
        vector<int>res;
        for(auto l:mp){
            if(l.second % 2 ==1){
                res.push_back(l.first);
            }
        }
        sort(res.begin(),res.end());
        return res;
    }
};
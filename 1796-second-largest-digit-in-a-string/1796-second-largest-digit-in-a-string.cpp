class Solution {
public:
    int secondHighest(string s) {
        map<int, int> mp;
        int n = s.size();
        for(int i = 0; i < n; i++){
            if(s[i] >= '0' && s[i] <= '9'){
                mp[s[i] - '0']++;
            }
        }
        if(mp.size() <= 1) return -1;
        int z = mp.size() - 1;
        int it = 0;
        for(auto x : mp){
            it++;
            if(it == z){
                return x.first;
            }
        }
        return -1;
    }
};
class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        unordered_map<char, int> mp;
        vector<long long> dp(26, 0);
        for(int i = 0; i < s.size(); i++){
            if(mp.find(s[i]) == mp.end()){
                if(i == 0){
                    dp[s[i] - 97] = 1;
                    ans++;
                }
                else{
                    long long c = dp[s[i - 1] - 97] + (i) + 1;
                    dp[s[i] - 97] = c;
                    ans += c;
                }
            }
            else{
                long long d = dp[s[i - 1] - 97] + (i - mp[s[i]]);
                dp[s[i] - 97] = d;
                ans += d;
            }
            mp[s[i]] = i;
        }
        return ans;
    }
};
class Solution {
public:
    string minWindow(string s, string t) {
        map<char, int>mp;
        for(char x : t){
            mp[x]++;
        }
        int len = t.size();
        int count = 0;
        int left = 0;
        string res = "";
        int minLen = 1e9;
        int x;
        for(int right = 0; right < s.size(); right++){
            if(mp[s[right]] > 0){
                count++;
            }
            mp[s[right]]--;
            while(count == len){
                if(minLen > (right - left + 1)){
                    minLen = right - left + 1;
                    x = left;
                }
                mp[s[left]]++;
                if(mp[s[left]] > 0){
                    count--;
                }
                left++;
            }
        }
        return minLen == 1e9 ? "" : s.substr(x, minLen);
    }
};
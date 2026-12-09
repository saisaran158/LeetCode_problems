class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();
        unordered_map<char, vector<char>> mp;
        for(int i = 0; i < mappings.size(); i++){
            mp[mappings[i][0]].push_back({mappings[i][1]});
        }
        for(int i = 0; i <= n - m; i++){
            string check = s.substr(i, m);
            int j;
            for(j = 0; j < m; j++){
                if(check[j] == sub[j]){
                    continue;
                }
                else if(check[j] != sub[j]){
                    int flag = 0;
                    for(auto x : mp[sub[j]]){
                        if(x == check[j]){
                            flag = 1;
                            break;
                        }
                    }
                    if(flag == 0) break;
                }
            }
            //cout << j << endl;
            if(j == m) return true;
        }
        return false;
    }
};
class Solution {
public:
    vector<string> getFolderNames(vector<string>& names) {
        unordered_map<string, int>mp;
        vector<string> resu;
        for(string a : names){
            if(mp.find(a) == mp.end()){
                mp[a] = 1;
                resu.push_back(a);
            }
            else{
                string res = a;
                string dup = a;
                int k = mp[res];
                res += "(" + to_string(k) + ")";
                while(mp[res] != 0){
                    k++;
                    res = dup + "(" + to_string(k) + ")";
                }
                resu.push_back(res);
                mp[res]++;
                mp[dup] = k;
            }
        }
        return resu;
    }
};
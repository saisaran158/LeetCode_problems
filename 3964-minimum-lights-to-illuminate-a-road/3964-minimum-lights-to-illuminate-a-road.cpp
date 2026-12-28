class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> pref(n, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] != 0) {
                int front = max(0, i - lights[i]);
                pref[front] += 1;
                if (i + lights[i] + 1 <= n - 1) {
                    int back = i + lights[i] + 1;
                    pref[back] += -1;
                }
            }
        }
        // for(int x : pref){
        //     cout << x << " ";
        // }
        // cout << endl;
        for (int i = 1; i < n; i++) {
            pref[i] = pref[i - 1] + pref[i];
        }
        // for(int x : pref){
        //     cout << x << " ";
        // }
        int ans = 0;
        for(int i = 0; i < n; i++){
            if(pref[i] == 0){
                if(i + 1 < n && pref[i + 1] == 0){
                    ans++;
                    i += 2;
                }
                else{
                    ans++;
                }
            }
        }
        return ans;
    }
};
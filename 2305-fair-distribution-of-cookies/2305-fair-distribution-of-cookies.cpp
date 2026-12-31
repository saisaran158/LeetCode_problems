class Solution {
public:
    int rec(int i, int& n, vector<int>& cookies, vector<int> dist, int& k, int bSlots){
        if(n - i < bSlots) return 1e9;
        if(i >= n) return *max_element(dist.begin(), dist.end());

        int ans = 1e9;
        for(int j = 0; j < k; j++){
            if(dist[j] == 0){
                bSlots--;
            }
            dist[j] += cookies[i];
            ans = min(ans, rec(i + 1, n, cookies, dist, k, bSlots));
            dist[j] -= cookies[i];
            if(dist[j] == 0){
                bSlots++;
            }
        }
        return ans;
    }
    int distributeCookies(vector<int>& cookies, int k) {
        vector<int> dist(k, 0);
        int n = cookies.size();
        return rec(0, n, cookies, dist, k, k);
    }
};
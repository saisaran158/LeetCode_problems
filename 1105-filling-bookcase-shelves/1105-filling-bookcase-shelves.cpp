class Solution {
public:
    int dp[1000];
    int rec(int i, int& n, vector<vector<int>>& books, int& shelfWidth){
        if(i >= n) return 0;
        if(dp[i] != -1) return dp[i];
        int ans = 1e9;
        int maz = 0;
        int width = 0;
        for(int k = i; k < n; k++){
            width += books[k][0];
            if(width > shelfWidth) break;
            maz = max(maz, books[k][1]);
            ans = min(ans, maz + rec(k + 1, n, books, shelfWidth));
        }

        return dp[i] = ans;
    }
    int minHeightShelves(vector<vector<int>>& books, int shelfWidth) {
        int n = books.size();
        memset(dp, -1, sizeof(dp));
        return rec(0, n, books, shelfWidth);
    }
};
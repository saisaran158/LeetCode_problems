class Solution {
public:
    int findTheWinner(int n, int k) {
        int l = 0;
        for(int i = 1; i <= n; i++){
            l = (l + k) % i;
        }
        return l + 1;
    }
};
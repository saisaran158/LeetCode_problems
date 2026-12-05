class Solution {
public:
    int findTheWinner(int n, int k) {
        unsigned int lower;
        if(k == 2){
            unsigned int exp = 31 - __builtin_clz(n);
            lower = 1 << exp;
            int y = n - lower;
            return 2*y + 1;
        }
        int l = 0;
        for(int i = 1; i <= n; i++){
            l = (l + k) % i;
        }
        //cout << l;
        return l + 1;
    }
};
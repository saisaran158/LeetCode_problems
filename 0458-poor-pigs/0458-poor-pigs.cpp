class Solution {
public:
    int poorPigs(int buckets, int minutesToDie, int minutesToTest) {
        if (buckets <= 1) return 0;
        int rounds = (minutesToTest / minutesToDie) + 1;
        int round = (minutesToTest / minutesToDie) + 1;
        int x = 1;
        while(rounds < buckets){
            rounds = rounds * round;
            x++;
        }
        return x;
    }
};
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        int n = hamsters.size();
        map<int, int> empty;
        map<int, int> ani;
        for(int i = 0; i < n; i++){
            if(hamsters[i] == 'H'){
                ani[i]++;
            }
            else{
                empty[i] = 1;
            }
        }
        // for(auto x : ani){
        //     cout << x.first <<" "<< x.second<< endl;
        // }
        for(auto x : ani){
            if(empty[x.first - 1] == 2) continue;
            if(empty[x.first + 1] == 1){
                empty[x.first + 1] = 2;
                ans++;
            }
            else if(empty[x.first - 1] == 1){
                empty[x.first - 1] = 2;
                ans++;
            }
            else{
                return -1;
            }
        }
        return ans;
    }
};
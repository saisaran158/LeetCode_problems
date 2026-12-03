class Solution {
public:
    int lengthOfLongestSubstring(string res) {
    unordered_map<char, int>mp;
	int left = 0;
	int maxLen = 0;
	for(int right = 0; right < res.size(); right++){
		if(mp.find(res[right])!= mp.end()){
			if(left <= mp[res[right]]){
				left = mp[res[right]];
				left++;
			}
		}
		mp[res[right]] = right;
		//cout << left << " " << right << endl;
		if(maxLen < (right - left + 1)){
			maxLen = right - left + 1;
		}
	}
        return maxLen;
    }
};
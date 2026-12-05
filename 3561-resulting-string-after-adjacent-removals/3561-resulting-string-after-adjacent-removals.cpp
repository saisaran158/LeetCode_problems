class Solution {
public:
    string resultingString(string s) {
        stack<int>st;
        string res = "";
        for(int i = 0; i < s.size(); i++){
            if(!st.empty() && (abs(s[st.top()] - s[i]) == 1 || abs(s[st.top()] - s[i]) == 25)){
                st.pop();
            }
            else
            st.push(i);
        }
        while(!st.empty()){
            res += s[st.top()];
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }
};
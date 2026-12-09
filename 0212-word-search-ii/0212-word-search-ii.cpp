struct Node{
    Node* Links[26] = {NULL};
    bool flag = false;
    bool contains(char ch){
        return Links[ch - 'a'] != NULL;
    }
    void put(char ch, Node* node){
        Links[ch - 'a'] = node;
    }
    Node* get(char ch){
        return Links[ch - 'a'];
    }
    void setEnd(){
        flag = true;
    }
    bool getEnd(){
        return flag;
    }
};
class Solution {
public:
    Node* root;
    Solution(){
        root = new Node();
    }
    int m, n;
    int delr[4] = {-1, 0, 1, 0};
    int delc[4] = {0, 1, 0, -1};
    void dfs(int i, int j, vector<string>& res, Node* curr, string& temp, vector<vector<char>>& board, vector<vector<int>>& vis){
        if(curr -> getEnd()){
            res.push_back(temp);
            curr -> flag = false;
        }
        vis[i][j] = 1;
        for(int k = 0; k < 4; k++){
            int nr = i + delr[k];
            int nc = j + delc[k];
            if(nr >= 0 && nc >= 0 && nr < m && nc < n && vis[nr][nc] == 0 && curr -> contains(board[nr][nc])){
                temp += board[nr][nc];
                dfs(nr, nc, res, curr -> get(board[nr][nc]), temp, board, vis);
                temp.pop_back();
            }
        }
        vis[i][j] = 0;
    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(int i = 0; i < words.size(); i++){
            Node* curr = root;
            for(int j = 0; j < words[i].size(); j++){
                if(!curr -> contains(words[i][j])){
                    curr -> put(words[i][j], new Node());
                }
                curr = curr -> get(words[i][j]);
            }
            curr -> setEnd();
        }
        m = board.size();
        n = board[0].size();
        vector<string> res;
        vector<vector<int>> vis(m, vector<int>(n, 0));
        string temp = "";
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                Node* curr = root;
                if(curr -> contains(board[i][j])){
                    temp += board[i][j];
                    dfs(i, j, res, curr -> get(board[i][j]), temp, board, vis);
                    temp.pop_back();
                }
            }
        }
        return res;
    }
};
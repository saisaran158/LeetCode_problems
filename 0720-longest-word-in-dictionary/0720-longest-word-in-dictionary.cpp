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
    string longestWord(vector<string>& words) {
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
        string result = "";
        for(int i = 0; i < words.size(); i++){
            Node* curr = root;
            int j = 0;
            for(j = 0; j < words[i].size(); j++){
                if(!curr -> contains(words[i][j])){
                   break; 
                }
                curr = curr -> get(words[i][j]);
                if(curr -> getEnd() == false){
                    break;
                }
            }
            if(j == words[i].size()){
                if(result.size() == words[i].size()){
                    if(words[i] < result){
                        result = words[i];
                    }
                }
                if(result.size() < words[i].size()){
                    result = words[i];  
                }
            }
        }
        return result;
    }
};
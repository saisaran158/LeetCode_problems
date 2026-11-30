struct Node{
    Node* Links[26] = {NULL};
    bool flag = false;

    void put(char ch, Node* node){
        Links[ch - 'a'] = node;
    }

    bool contains(char ch){
        return Links[ch - 'a'] != NULL;
    }

    void setEnd(){
        flag = true;
    }

    bool getEnd(){
        return flag;
    }

    Node* get(char ch){
        return Links[ch - 'a'];
    }
};
class Solution {
public:
    Node* root;
    Solution(){
        root = new Node();
    }
    string replaceWords(vector<string>& dictionary, string sentence) {
        for(int i = 0; i < dictionary.size(); i++){
            Node* curr = root;
            for(int j = 0; j < dictionary[i].size(); j++){
                if(!curr -> contains(dictionary[i][j])){
                    curr -> put(dictionary[i][j], new Node());
                }
                curr = curr -> get(dictionary[i][j]);
            }
            curr -> setEnd();
        }
        stringstream ss(sentence);
        vector<string>words;
        string word;
        while(ss >> word){
            words.push_back(word);
        }
        string result = "";
        for(int i = 0; i < words.size(); i++){
            Node* curr = root;
            if(!curr -> contains(words[i][0])){
                    result += words[i];
                    result += " ";
                    continue;
            }
            string dump = "";
            bool f = true;
            for(int j = 0; j < words[i].size(); j++){
                if(curr -> contains(words[i][j])){
                    dump += words[i][j];
                    curr = curr -> get(words[i][j]);
                    if(curr -> getEnd()){
                        result += dump;
                        result += " ";
                        f = false;
                        break;
                    }
                }
                else{
                    result += words[i];
                    result += " ";
                    f = false;
                    break;
                }
            }
            if(f == true){
                result += words[i];
                result += " ";
            }
        }
        result.pop_back();
        return result;
    }
};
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
class WordDictionary {
Node* root;
public:
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        Node* curr = root;
        for(int i = 0; i < word.size(); i++){
            if(!curr -> contains(word[i])){
                curr -> put(word[i], new Node());
            }
            curr = curr -> get(word[i]);
        }
        curr -> setEnd();
    }

    bool rec(int i, int& n, string& word, Node* curr){
        if(i == n){
            return curr -> getEnd();
        }

        if(word[i] == '.'){
            for(char j = 'a'; j <= 'z'; j++){
                if(curr -> contains(j)){
                    if(rec(i + 1, n, word, curr -> get(j)))
                    return true;
                }
            }
        }
        else{
            if(!curr -> contains(word[i])){
                return false;
            }
            return rec(i + 1, n, word, curr -> get(word[i]));
        }
        return false;
    }
    bool search(string word) {
        Node* curr = root;
        int n = word.size();
        return rec(0, n, word, curr);
    }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */
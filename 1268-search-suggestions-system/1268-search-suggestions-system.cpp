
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

    void dfs(vector<string>& way, string& dump, Node* curr){
        if(way.size() == 3) return;

        for(char i = 'a'; i <= 'z'; i++){
            if(curr->contains(i)){
                dump += i;
                Node* temp = curr->get(i);

                if(temp->getEnd()){
                    way.push_back(dump);
                }

                if(way.size() < 3){
                    dfs(way, dump, temp);
                }

                dump.pop_back();

                if(way.size() == 3) return;
            }
        }
    }

    vector<vector<string>> suggestedProducts(
        vector<string>& products, string searchWord) {

        for(int i = 0; i < products.size(); i++){
            Node* curr = root;

            for(int j = 0; j < products[i].size(); j++){
                if(!curr->contains(products[i][j])){
                    curr->put(products[i][j], new Node());
                }

                curr = curr->get(products[i][j]);
            }

            curr->setEnd();
        }

        vector<vector<string>> res;

        Node* curr = root;
        string dump = "";

        for(int i = 0; i < searchWord.size(); i++){
            vector<string> way;

            if(curr != NULL && curr->contains(searchWord[i])){
                curr = curr->get(searchWord[i]);
                dump += searchWord[i];

                if(curr->getEnd()){
                    way.push_back(dump);
                }

                if(way.size() < 3){
                    dfs(way, dump, curr);
                }
            }
            else{
                curr = NULL;
            }

            res.push_back(way);
        }

        return res;
    }
};

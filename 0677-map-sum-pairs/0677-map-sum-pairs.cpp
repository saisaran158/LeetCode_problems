struct Node{
    Node* Links[26] = {NULL};
    int sum = 0;
    bool flag = false;

    void put(char ch, Node* node){
        Links[ch - 'a'] = node;
    }

    bool contains(char ch){
        return Links[ch - 'a'] != NULL;
    }
    
    void add(int val){
        sum += val;
    }

    int getSum(){
        return sum;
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
class MapSum {
public:
    Node* root;
    unordered_map<string, int>mp;
    MapSum() {
        root = new Node();
    }
    
    void insert(string key, int val) {
        int diff = val;
        if(mp.find(key) != mp.end()){
            diff = val - mp[key];
        }
        mp[key] = val;
        Node* curr = root;
        for(int i = 0; i < key.size(); i++){
            if(!curr -> contains(key[i])){
                curr -> put(key[i], new Node());
            }
            curr = curr -> get(key[i]);
            curr -> add(diff);
        }

        curr -> setEnd();
    }
    
    int sum(string prefix) {
        Node* curr = root;
        for(int i = 0; i < prefix.size(); i++){
            if(!curr -> contains(prefix[i])) return 0;
            curr = curr -> get(prefix[i]);
            
        }
        return curr -> getSum();
    }
};

/**
 * Your MapSum object will be instantiated and called as such:
 * MapSum* obj = new MapSum();
 * obj->insert(key,val);
 * int param_2 = obj->sum(prefix);
 */
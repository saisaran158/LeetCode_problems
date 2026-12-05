struct Node{
    int val;
    Node* prev;
    Node* next;

    Node(int data){
        this -> val = data;
        this -> prev = NULL;
        this -> next = NULL;
    }
};
class LRUCache {
public:
    int n;
    Node* head = NULL;
    Node* tail = NULL;
    int c = 0;
    unordered_map<int, Node*>add;
    unordered_map<int, int>val;
    LRUCache(int capacity) {
        n = capacity;
    }
    void removeToEnd(Node* node){
        if(head == tail || tail == node) return;
        Node* temp = node;
        if(node == head){
            head = head -> next;
            head -> prev = NULL;
        }
        else{
            node -> prev -> next = node -> next;
            node -> next -> prev = node -> prev;
        }
        tail -> next = temp;
        temp -> prev = tail;
        tail = temp;
        tail -> next = NULL;
    }
    int get(int key) {
        if(val.find(key) == val.end()) return -1;
        removeToEnd(add[key]);
        return val[key];
    }
    
    void put(int key, int value) {
        if(add.find(key) != add.end()){
            val[key] = value;
            removeToEnd(add[key]);
            return;
        }
        else if(c < n){
            Node* node = new Node(key);
            val[key] = value;
            add[key] = node;
            if(head == NULL && tail == NULL){
                head = node;
                tail = node;
            }
            else{
                tail -> next = node;
                node -> prev = tail;
                tail = node;
                tail -> next = NULL;
            }
            c++;
        }
        else{
            Node* temp = head;
            val.erase(temp -> val);
            add.erase(temp -> val);
            if(head == tail){
                head = NULL;
                tail = NULL;
            }
            else{
                head = head -> next;
                head -> prev = NULL;   
            }
            Node* node = new Node(key);
            if(c == 1){
                head = node;
                head -> prev = NULL;
                tail = node;
                tail -> next = NULL;
            }
            else{
                tail -> next = node;
                node -> prev = tail;
                tail = node;
                tail -> next = NULL;
            }
            val[key] = value;
            add[key] = node;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
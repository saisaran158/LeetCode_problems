class DisjointSet{
public:
    unordered_map<char, char>parent;

    DisjointSet(){
        for(char a ='a'; a <= 'z'; a++){
            parent[a] = a;
        }
    }

    char findParent(char ch){
        if(ch == parent[ch]){
            return ch;
        }
        return parent[ch] = findParent(parent[ch]);
    }

    bool merge(char a, char b){
        char pa = findParent(a);
        char pb = findParent(b);
        if(pa == pb) return true;
        if(pa < pb){
            parent[pb] = pa;
        }
        else{
            parent[pa] = pb;
        }
        return false;
    }
};
class Solution {
public:
    bool equationsPossible(vector<string>& equations) {
        int n = equations.size();
        DisjointSet ds;
        for(int i = 0; i < n; i++){
            if(equations[i][1] == '!') continue;
            char a = equations[i][0];
            char d = equations[i][3];
            ds.merge(a, d);
        }
        for(int i = 0; i < n; i++){
            char a = equations[i][0];
            char d = equations[i][3];
            char e = equations[i][1];
            if(e == '='){
                if(ds.findParent(a) != ds.findParent(d)){
                    return false;
                }
            }
            else if(ds.findParent(a) == ds.findParent(d)){
                return false;
            }
        }
        return true;
    }
};
class DisjointSet{
public :

    unordered_map<char, char>mp;
    
    DisjointSet(){
        for(char z ='a'; z <= 'z'; z++){
            mp[z] = z;
        }
    }

    char findParent(char ch){
        if(ch == mp[ch]){
            return ch;
        }
        return mp[ch] = findParent(mp[ch]);
    }

    void merge(char a, char b){
        char pa = findParent(a);
        char pb = findParent(b);
        if(pa == pb) return;
        if(pa < pb){
            mp[pb] = pa;
        }
        else{
            mp[pa] = pb;
        }
    }
};
class Solution {
public:
    string smallestEquivalentString(string s1, string s2, string baseStr) {
        DisjointSet ds;
        int n = s1.size();
        for(int i = 0; i < n; i++){
            ds.merge(s1[i], s2[i]);
        }
        string res = "";
        for(int i = 0; i < baseStr.size(); i++){
            res += ds.findParent(baseStr[i]);
        }
        return res;
    }
};
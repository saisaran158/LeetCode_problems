/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int ans = 0;
    int k = 0;
    unordered_map<TreeNode*, TreeNode*> parent;
    void bfs(TreeNode* root){
        unordered_map<TreeNode*, int> vis;
        vis[root] = 1;
        queue<pair<TreeNode* , int>>q;
        q.push({root, 0});
        while(!q.empty()){
            TreeNode* node = q.front().first;
            int step = q.front().second;
            q.pop();
            if(node != root && node -> left == NULL && node -> right == NULL) ans++;
            if(node -> left && step + 1 <= k && !vis[node -> left]){
                q.push({node -> left, step + 1});
                vis[node -> left] = 1;
            }

            if(node -> right && step + 1 <= k && !vis[node -> right]){
                q.push({node -> right, step + 1});
                vis[node -> right] = 1;
            }

            if(parent[node] && step + 1 <= k && !vis[parent[node]]){
                q.push({parent[node], step + 1});
                vis[parent[node]] = 1;
            }
        }
    }
    void findLeaf(TreeNode* root){
        if(!root) return;
        if(!root -> left && !root -> right){
            //cout << root -> val << endl;
            bfs(root);
            return;
        }
        findLeaf(root -> left);
        findLeaf(root -> right);
    }
    void makeParent(TreeNode* root){
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(node -> left){
                q.push(node -> left);
                parent[node-> left] = node;
            }
            if(node -> right){
                q.push(node -> right);
                parent[node-> right] = node;
            }
        }
    }
    int countPairs(TreeNode* root, int distance) {
        k = distance;
        makeParent(root);
        // for(auto x : parent){
        //     cout << x.first << " " << x.second << endl;
        // }
        findLeaf(root);
        return ans / 2;
    }
};
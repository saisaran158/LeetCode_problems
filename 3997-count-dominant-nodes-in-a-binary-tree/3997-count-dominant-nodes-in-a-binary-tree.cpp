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
    int rec(TreeNode* root){
        if(!root) return -1e9;
        int m = 0;
        m = max(root -> val, m);
        int l = rec(root -> left);
        int r = rec(root -> right);
        // if(l == -1e9 && r == -1e9){
        //     ans++;
        // }
        if(root -> val == max({m, l, r})){
            //cout << root -> val << endl;
            ans++;
        }
        return max({m, l, r});
    }
    int countDominantNodes(TreeNode* root) {
        int m = 0;
        rec(root);
        return ans;
    }
};
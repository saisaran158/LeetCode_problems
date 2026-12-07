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
    void rec(TreeNode* root, int level, int& deep){
        if(!root) return;
        deep = max(deep, level);
        rec(root -> left, level + 1, deep);
        rec(root -> right, level + 1, deep);
    }
    bool recc(TreeNode* root, TreeNode*& res, int level, int& deep){
        if(!root) return false;
        if(level == deep){
            res = root;
            return true;
        }

        bool l = recc(root -> left, res, level + 1, deep);
        bool r = recc(root -> right, res, level + 1, deep);
        if(l && r){
            res = root;
            return true;
        }
        if(l || r){
            return true;
        }
        return false;
    }
    TreeNode* subtreeWithAllDeepest(TreeNode* root) {
        int deep = 0;
        rec(root, 0, deep);
        TreeNode* res = NULL;
        recc(root, res, 0, deep);
        return res;
    }
};
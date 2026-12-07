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
    int sum = 0;
    void rec(TreeNode* root, int parent, int gparent){
        if(!root) return;
        if(gparent % 2 == 0){
            sum += root -> val;
        }
        rec(root -> left, root -> val, parent);
        rec(root -> right, root -> val, parent);
    }
    int sumEvenGrandparent(TreeNode* root) {
        rec(root, -1, -1);
        return sum;
    }
};
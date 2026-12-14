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
    bool checkBalanced(TreeNode* node, int& depth){
        if(node == nullptr) return true;
        int l_depth = 0, r_depth = 0;
        if (!checkBalanced(node -> left, l_depth)) return false;
        if (!checkBalanced(node -> right, r_depth)) return false;
        if(abs(l_depth - r_depth) >= 2) return false;
        depth = max(l_depth, r_depth) + 1;
        return true;

    }
    bool isBalanced(TreeNode* root) {
        if(root == nullptr) return true;
        int depth = 0;
        return checkBalanced(root, depth);
    }
};
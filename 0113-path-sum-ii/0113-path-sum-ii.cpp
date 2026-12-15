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
    void traceTree(TreeNode* node, int remainingNum, vector<int>& curPath,vector<vector<int>>& pathList){
        remainingNum -= node->val;
        curPath.push_back(node->val);
        if(node->left == nullptr && node->right == nullptr && remainingNum == 0){
            pathList.push_back(curPath);
        }
        if(node->left) this->traceTree(node->left, remainingNum, curPath, pathList);
        if(node->right) this->traceTree(node->right, remainingNum, curPath, pathList);
        curPath.pop_back();
        
        return;
    }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        if(root == nullptr) return {};
        vector<int> curPath;
        vector<vector<int>> ans;
        this->traceTree(root, targetSum, curPath, ans);
        return ans;
    }
};
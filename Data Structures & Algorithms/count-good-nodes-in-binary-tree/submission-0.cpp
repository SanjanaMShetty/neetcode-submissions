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
    int dfs(TreeNode* root,int maxSoFar){
        int count=0;
        if(root==nullptr){
            return 0;
        }
        if(root->val>=maxSoFar){
            count =1;
        }
        maxSoFar = max(maxSoFar,root->val);
        int leftcount = dfs(root->left,maxSoFar);
        int rightcount = dfs(root->right,maxSoFar);
        return leftcount+rightcount+count;
    }
    int goodNodes(TreeNode* root) {
        return dfs(root,INT_MIN);
    }
};

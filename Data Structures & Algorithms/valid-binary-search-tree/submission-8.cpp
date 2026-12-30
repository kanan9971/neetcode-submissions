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
    bool dfs( TreeNode* root , int max_val , int min_val){
        if (root == nullptr){
            return true;
        }

        if(root ->val <= min_val) {
            return false;
        }

        if(root ->val >= max_val) {
            return false;
        }
        

        return dfs(root->left , root->val, min_val) && dfs(root->right , max_val, root->val);
    }
    
    bool isValidBST(TreeNode* root) {
       return  dfs(root , INT_MAX , INT_MIN);
    }
};

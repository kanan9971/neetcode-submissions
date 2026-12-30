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
    
    
    int dfs (TreeNode* root , int max_val ){
        if( root == nullptr){
            return 0; 
        }
        int good = (root->val>= max_val) ? 1:0;

        max_val = max(max_val , root->val);

        return good + dfs(root->left,max_val) + dfs(root->right,max_val);
    }
    
    
    int goodNodes(TreeNode* root) {
       return dfs(root,root->val);
    }
};

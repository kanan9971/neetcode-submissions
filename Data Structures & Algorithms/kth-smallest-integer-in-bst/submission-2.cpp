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
   
    void inorder(TreeNode* root, vector<int> & result){
     
        if(root != nullptr){

        inorder(root->left);
        result.push_back(root->val);
        inorder(root->right);
        
        }

        return result ; 
    }
    
    int kthSmallest(TreeNode* root, int k) {
        vector<int> tree_val; 
        inorder(root, tree_val);
        return tree_val[k-1];
    }
};

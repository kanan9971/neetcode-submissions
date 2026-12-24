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
    int height_diff = 0;
    
    int maxDepth(TreeNode* root){
        if (root == nullptr){
            return 0;
        }

        int left = maxDepth(root->left);
        int right = maxDepth(root->right);
        height_diff = max(height_diff, abs(left-right));

        return 1+max(left, right);
    }
    
    
    bool isBalanced(TreeNode* root) {
        if(root == nullptr){
            return true;
        }

        maxDepth(root);

        if(height_diff >1){
            return false;
        }

        return true;
    }
};

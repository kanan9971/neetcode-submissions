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
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root == nullptr ){
            return root;
        }

        int min_val = min(p->val,q->val);
        int max_val = max(p->val , q->val);
        if(min_val <root->val && max_val >root ->val){
            return root;
        }

        else if(min_val< root-> val && max_val < root->val){
            return lowestCommonAncestor(root->left,p,q);
        }

        else if(min_val> root-> val && max_val > root->val){
            return lowestCommonAncestor(root->right,p,q);
        }
        return root;
    }
};

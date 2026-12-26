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
   bool isSametree(TreeNode* p , TreeNode* q){
        if(!p && !q){
            return true;
             }
        if(!p || !q){
            return false;
             }
        if(p->val == q->val){
            return isSametree(p->left,q->left) && isSametree(p->right,q->right);
        }

        else {return false;}

   }


    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (subRoot == nullptr){
            return true;
        }
        if(!root){return false;}

        if(isSametree(root, subRoot)) {return true;}

        return isSubtree(root->right,subRoot) || isSubtree(root->left,subRoot);

    }
};

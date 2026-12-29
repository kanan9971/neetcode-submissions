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
    vector<int> rightSideView(TreeNode* root) {
        vector<int > res; 
        if(root == nullptr){
            return res;
        }
        queue<TreeNode* > q;
        
        q.push(root);
        
        while(q.size()>0){
            int size = q.size();

            for(int i = 0; i<size; i++){
                if(size == 1){
                TreeNode* curr = q.front();
                q.pop();
                res.push_back(curr);
                }
                else {
                    q.pop();
                }

                if(curr->left != nullptr){
                    q.push(curr->left);
                }

                if(curr->right != nullptr){
                    q.push(curr->right);
                }
            }
        }
        return res;
    }

};

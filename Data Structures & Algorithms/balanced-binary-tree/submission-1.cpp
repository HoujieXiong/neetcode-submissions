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
    int max_depth(TreeNode* node){
        if(node){
            return 1+ max(max_depth(node->left),max_depth(node->right));
        }
        return 0;
    }
    bool isBalanced(TreeNode* root) {
        if(root){
            int left=max_depth(root->left);
            int right=max_depth(root->right);

            if(left-right >1 || left-right<-1){
                return false;
            }
            return isBalanced(root->left) && isBalanced(root->right);
        }
        return true;
    }
};

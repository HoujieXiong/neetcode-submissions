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
private:
    int res=0;
public:
    int goodNodes(TreeNode* root) {
        recru(root,INT_MIN);

        return res;

    }

    void recru(TreeNode* node, int max){
        if(node->val >= max){
            res++;
            max=node->val;
        }

        if(node->left) recru(node->left,max);
        if(node->right) recru(node->right,max);
    }
};

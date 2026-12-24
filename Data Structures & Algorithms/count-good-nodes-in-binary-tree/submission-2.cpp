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
    int goodNodes(TreeNode* root) {
        if(!root){
            return 0;
        }
        stack<pair<TreeNode*,int>> stack;
        stack.push({root,root->val});
        int res=0;
        while(!stack.empty()){
            auto [top,path_max]=stack.top(); 
            if(top->val>=path_max){
                res++;
            }
            stack.pop();
            if(top->right) stack.push({top->right,max(path_max,top->val)});
            if(top->left) stack.push({top->left,max(path_max,top->val)});
        }

        return res;
    }

};

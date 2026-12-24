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
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        stack<TreeNode*> stack;
        stack.push(root);
        while(!stack.empty()){
            TreeNode* temp = stack.top();
            if(sameTree(temp,subRoot)){
                return true;
            }
            stack.pop();
            if(temp->right) stack.push(temp->right);
            if(temp->left) stack.push(temp->left);
            
            
        }

        return false;
    }

    bool sameTree(TreeNode* root, TreeNode* subRoot){
        if(root==nullptr && subRoot==nullptr){
            return true;
        }
        else if(root ==nullptr || subRoot ==nullptr ){
            return false;
        }
        else if(root->val==subRoot->val){
            bool left_isSubtree=sameTree(root->left,subRoot->left);
            bool right_isSubtree=sameTree(root->right,subRoot->right);
            return left_isSubtree && right_isSubtree ;
        }
        return false;
    }
};

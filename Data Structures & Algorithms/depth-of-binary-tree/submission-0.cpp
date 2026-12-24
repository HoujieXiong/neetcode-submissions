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
    int maxDepth(TreeNode* root) {
        queue<pair<TreeNode*,int>> queue;
        if(!root){
            return 0;
        }
        queue.push({root,1});
        int res=0;
        while(!queue.empty()){
            pair<TreeNode*,int> temp=queue.front();
            if(temp.second>res){
                res=temp.second;
            }
            queue.pop();
            if(temp.first->left) queue.push({temp.first->left,temp.second+1});
            if(temp.first->right) queue.push({temp.first->right,temp.second+1});

        }
        return res;
    }
};

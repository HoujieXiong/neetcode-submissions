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
            auto [node, currentDepth] = queue.front();


            res=currentDepth;

            queue.pop();
            if(node->left) queue.push({node->left,currentDepth+1});
            if(node->right) queue.push({node->right,currentDepth+1});

        }
        return res;
    }
};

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
    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<pair<TreeNode* , int>> queue;
        vector<vector<int>> res;
        if(!root){
            return res;
        }
        queue.push({root,0});
        while(!queue.empty()){
            auto [node,level] = queue.front();
            queue.pop();

            if(node->left) queue.push({node->left , level+1});
            if(node->right) queue.push({node->right , level+1});

            if(res.size()<=level){
                vector<int> temp;
                res.push_back(temp);
            }
            res[level].push_back(node->val);

        }
        return res;
    }
};

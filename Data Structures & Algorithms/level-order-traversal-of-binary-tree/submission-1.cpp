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
        vector<vector<int>> res;
        if(!root){
            return res;
        }
        queue<pair<TreeNode* , int>> queue;
        queue.push({root,0});
        while(!queue.empty()){
            auto [cur,level]=queue.front();
            queue.pop();
            if(res.size()<=level){
                vector<int> temp;
                res.push_back(temp);
            }
            res[level].push_back(cur->val);
            if(cur->left)queue.push({cur->left,level+1});
            if(cur->right)queue.push({cur->right,level+1});

        }


        return res;

    }
};

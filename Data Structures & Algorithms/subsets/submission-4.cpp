class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> cur;
        backtrack(res,nums,cur,0);

        return res;


    }
    void backtrack(vector<vector<int>>& res,vector<int>& nums, vector<int>& cur,int index){
        if(index>=nums.size()){
            res.push_back(cur);
            return;
        }
        backtrack(res,nums,cur,index+1);
        cur.push_back(nums[index]);
        backtrack(res,nums,cur,index+1);
        cur.pop_back();

        

    }
};

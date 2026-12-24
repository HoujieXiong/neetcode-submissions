class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> cur;

        backtrack(nums,res,cur,0,target);

        return res;
    }

    void backtrack(vector<int>& nums, vector<vector<int>>& res, vector<int>& cur,int index, int target){
        if(index>=nums.size()){
            return;
        }
        if(target==0){
            res.push_back(cur);
            return;
        }
        else if(target<0){
            return;
        }
        else{
            cur.push_back(nums[index]);
            backtrack(nums,res,cur,index,target-nums[index]);

            cur.pop_back();
            backtrack(nums,res,cur,index+1,target);

        }
    }
};
